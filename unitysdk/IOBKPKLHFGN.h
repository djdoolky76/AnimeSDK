#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

class MFGAHCEBGLE;

#define IOBKPKLHFGN_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x14D7B840)
#define IOBKPKLHFGN_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x14D7B950)
#define IOBKPKLHFGN__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7B8D0)

inline static constexpr unsigned int IOBKPKLHFGN_TypeDefinitionIndex = 82568;

class IOBKPKLHFGN : public ::LNPHFPJPOHO
{
public:
	::MFGAHCEBGLE* KDAMAOAMDHC; // 0x90
	::System::Int32 LCJHJAPEANE; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOBKPKLHFGN__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOBKPKLHFGN_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOBKPKLHFGN_DMCMALDCCNL_OFFSET))(this);
	}
};
