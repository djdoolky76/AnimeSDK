#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

#define OHONHHDPIOP_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1414D270)
#define OHONHHDPIOP_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1414D330)
#define OHONHHDPIOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1414D2C0)

inline static constexpr unsigned int OHONHHDPIOP_TypeDefinitionIndex = 61330;

class OHONHHDPIOP : public ::LNPHFPJPOHO
{
public:
	::System::Int32 BENMBLCNOBE; // 0x90
	::System::Int32 OGFJKMNJLLJ; // 0x94

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHONHHDPIOP__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHONHHDPIOP_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHONHHDPIOP_DMCMALDCCNL_OFFSET))(this);
	}
};
