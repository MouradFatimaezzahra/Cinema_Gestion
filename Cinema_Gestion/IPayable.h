#pragma once
class IPayable
{
public:
	virtual  float calculerMontant() const = 0;
	virtual ~IPayable() {};
};
