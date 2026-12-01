#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define KGOIKFPDFJD__CTOR_OFFSET UNITYSDK_OFFSET(0x19EFF4B0)

inline static constexpr unsigned int KGOIKFPDFJD_TypeDefinitionIndex = 69779;

class KGOIKFPDFJD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOIKFPDFJD__CTOR_OFFSET))(this);
	}
};
