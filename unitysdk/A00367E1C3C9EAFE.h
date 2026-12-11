#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F8BA071BFA983871.h"

#define A00367E1C3C9EAFE_FF1FF07FA0036E7C_OFFSET UNITYSDK_OFFSET(0xC1A99B0)
#define A00367E1C3C9EAFE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1A9900)

inline static constexpr unsigned int A00367E1C3C9EAFE_TypeDefinitionIndex = 11843;

class A00367E1C3C9EAFE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A00367E1C3C9EAFE__CTOR_OFFSET))(this);
	}

	::System::Boolean FF1FF07FA0036E7C(::F8BA071BFA983871& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::F8BA071BFA983871&))((::PBYTE)hIl2Cpp + A00367E1C3C9EAFE_FF1FF07FA0036E7C_OFFSET))(this, F060E33C3417F783);
	}
};
