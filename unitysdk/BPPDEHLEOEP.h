#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

#define BPPDEHLEOEP_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1422F830)
#define BPPDEHLEOEP_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1422F930)
#define BPPDEHLEOEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1422F8C0)

inline static constexpr unsigned int BPPDEHLEOEP_TypeDefinitionIndex = 88530;

class BPPDEHLEOEP : public ::LNPHFPJPOHO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDEHLEOEP__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDEHLEOEP_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDEHLEOEP_DMCMALDCCNL_OFFSET))(this);
	}
};
