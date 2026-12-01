#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

#define NFPDJLFAPPG_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x140D5170)
#define NFPDJLFAPPG_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x140D5270)
#define NFPDJLFAPPG__CTOR_OFFSET UNITYSDK_OFFSET(0x140D5200)

inline static constexpr unsigned int NFPDJLFAPPG_TypeDefinitionIndex = 69510;

class NFPDJLFAPPG : public ::LNPHFPJPOHO
{
public:
	::System::Boolean FMMKFCLEBMM; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPDJLFAPPG__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPDJLFAPPG_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPDJLFAPPG_DMCMALDCCNL_OFFSET))(this);
	}
};
