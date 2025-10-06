#include "Account.hpp"

#include <ctime>
#include <iostream>

	int Account::_nbAccounts = 0;
	int Account::_totalAmount = 0;
	int Account::_totalNbDeposits = 0;
	int Account::_totalNbWithdrawals = 0;

    Account::Account( int initial_deposit )
    {
        _displayTimestamp();
        _accountIndex = _nbAccounts; 
        std::cout << "index:" << _accountIndex << ";";
        _nbAccounts++;
        _amount = initial_deposit;
        _totalAmount += _amount;
        _nbDeposits = 0;
	    _nbWithdrawals = 0;
        std::cout << "amount:" << _amount << ";created";
        std::cout << std::endl;
    }
	Account::~Account( void )
    {
        _displayTimestamp();
        std::cout << "index:" << _accountIndex << ";";
        std::cout << "amount:" << _amount << ";closed";
        std::cout << std::endl;
    }
	void	Account::_displayTimestamp( void )
    {
        time_t stamp;
        struct tm *date;
        char output[50];

        time(&stamp);
        date = localtime(&stamp);
        strftime(output, sizeof(output), "[%Y%m%d_%H%M%S]", date);
        std::cout << output << " ";
    }

	int				_accountIndex;
	int				_amount;
	int				_nbDeposits;
	int				_nbWithdrawals;

	int Account::getNbAccounts( void )
    {
        return (_nbAccounts);
    }
	int Account::getTotalAmount( void )
    {
        return (_totalAmount);
    }
	int Account::getNbDeposits( void )
    {
        return(_totalNbDeposits);
    }
	int Account::getNbWithdrawals( void )
    {
        return (_totalNbWithdrawals);
    }
	void	Account::displayAccountsInfos( void )
    {
        _displayTimestamp();
        std::cout << "accounts:" << getNbAccounts() << ";";
        std::cout << "total:" << getTotalAmount() << ";";
        std::cout << "deposits:" << getNbDeposits() << ";";
        std::cout << "withdrawals:" << getNbWithdrawals() << ";";
        std::cout << std::endl;
    }

	void	Account::makeDeposit( int deposit )
    {
        _displayTimestamp();
        std::cout << "index:"<< _accountIndex << ";";
        std::cout << "p_amount:"<< _amount << ";";
        std::cout << "deposit:" << deposit << ";";
        _amount += deposit;
        std::cout << "amount:"<< _amount << ";";
        _totalAmount += deposit;
        _nbDeposits++;
        std::cout << "nb_deposits:"<< _nbDeposits;
        _totalNbDeposits++;
        std::cout << std::endl;
    }
	bool	Account::makeWithdrawal( int withdrawal )
    {
        _displayTimestamp();
        std::cout << "index:"<< _accountIndex << ";";
        std::cout << "p_amount:"<< _amount << ";";
        std::cout << "withdrawal:";
        if (_amount < withdrawal)
        {
            std::cout << "refused" << std::endl;
            return (1);
        }
        std::cout << withdrawal << ";";
        _amount -= withdrawal;
        std::cout << "amount:"<< _amount << ";";
        _totalAmount -= withdrawal;
        _nbWithdrawals++;
        std::cout << "withdrawals:"<< _nbWithdrawals;
        _totalNbWithdrawals++;
        std::cout << std::endl;
        return (0);
    }
	int		Account::checkAmount( void ) const
    {
        return(_amount);
    }
	void	Account::displayStatus( void ) const
    {
        _displayTimestamp();
        std::cout << "index:" << _accountIndex << ";";
        std::cout << "amount:" << _amount << ";";
        std::cout << "deposits:" << _nbDeposits << ";";
        std::cout << "withdrawals:" << _nbWithdrawals;
        std::cout << std::endl;
    }