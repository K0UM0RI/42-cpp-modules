#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

ShrubberyCreationForm::ShrubberyCreationForm():
    AForm(145, 137, "ShrubberyCreationForm", "default"){
    
}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm &c):
    AForm(c.getSignGrade(), c.getExecGrade(), c.getName(), c.getTarget()){

}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(ShrubberyCreationForm &c){
    (void)c;
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm(){
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target):
    AForm(145, 137, "ShrubberyCreationForm", target){
}

void writeForest(std::ostream &out) {
    const std::string treeLines[] = {
        "           ,           ",
        "          / \\          ",
        "        .'   '.        ",
        "       /       \\       ",
        "      /.-.   .-.\\      ",
        "      `/  '.'   \\`     ",
        "     .'          '.    ",
        "    /.--.     .--.\\    ",
        "    `/   '. .'    \\`   ",
        "   .'      `       '.  ",
        "  /.---.       .----.\\ ",
        "  `/    `.   .'     \\` ",
        " .'       `.'        '.",
        "/,----,          ,----,\\",
        "`'-.__.;-,____,-;.__.-'",
        "         |||||         ",
        "         |||||         ",
        "         `\"\"\"`         "
    };

    int treeHeight = 18;
    int treesAcross = 3;
    int forestRows = 2;

    for (int r = 0; r < forestRows; r++) {
        for (int i = 0; i < treeHeight; i++) {
            for (int j = 0; j < treesAcross; j++) {
                out << treeLines[i];
            }
            out << std::endl;
        }
    }
}

void ShrubberyCreationForm::beExecuted(const Bureaucrat &b) const {
    
    validateAction(b.getGrade());

    std::string filename = getTarget() + "_shrubbery";
    std::ofstream outfile(filename.c_str());
    if (outfile.is_open())
    {
        writeForest(outfile);
        outfile.close();
    }
}