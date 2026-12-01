#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKKCHNPDHFB.h"

#define EICKEBBMHOP_LBMMPAIMIFG_OFFSET UNITYSDK_OFFSET(0x154C5850)
#define EICKEBBMHOP_OBKHDCGPCMB_OFFSET UNITYSDK_OFFSET(0x154C59B0)
#define EICKEBBMHOP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x154C57C0)
#define EICKEBBMHOP__CTOR_OFFSET UNITYSDK_OFFSET(0x154C57B0)

inline static constexpr unsigned int EICKEBBMHOP_TypeDefinitionIndex = 61205;

class EICKEBBMHOP : public ::EKKCHNPDHFB
{
public:
	::System::Void _ctor(::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EICKEBBMHOP__CTOR_OFFSET))(this, NOHDMHGKIBH);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EICKEBBMHOP__CTOR_1_OFFSET))(this);
	}

	::System::Void LBMMPAIMIFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EICKEBBMHOP_LBMMPAIMIFG_OFFSET))(this);
	}

	::System::Void OBKHDCGPCMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EICKEBBMHOP_OBKHDCGPCMB_OFFSET))(this);
	}
};
