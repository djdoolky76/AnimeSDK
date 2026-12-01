#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

#define OALDEJNDDDJ_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x12065CF0)
#define OALDEJNDDDJ_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x12065DF0)
#define OALDEJNDDDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12065D80)

inline static constexpr unsigned int OALDEJNDDDJ_TypeDefinitionIndex = 63447;

class OALDEJNDDDJ : public ::LNPHFPJPOHO
{
public:
	::System::Boolean EFDMABIJCEI; // 0x90
	::System::Boolean AAEMLMGLABN; // 0x91

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OALDEJNDDDJ__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OALDEJNDDDJ_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OALDEJNDDDJ_DMCMALDCCNL_OFFSET))(this);
	}
};
