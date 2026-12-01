#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define IJMKAINPNAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1483D250)

inline static constexpr unsigned int IJMKAINPNAE_TypeDefinitionIndex = 80466;

class IJMKAINPNAE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJMKAINPNAE__CTOR_OFFSET))(this);
	}
};
