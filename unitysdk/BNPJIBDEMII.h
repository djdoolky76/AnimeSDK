#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

#define BNPJIBDEMII__CTOR_OFFSET UNITYSDK_OFFSET(0x17FF6110)

inline static constexpr unsigned int BNPJIBDEMII_TypeDefinitionIndex = 62230;

class BNPJIBDEMII : public ::MNAGDKLJNFF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPJIBDEMII__CTOR_OFFSET))(this);
	}
};
