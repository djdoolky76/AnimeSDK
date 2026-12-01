#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

#define DEPLOJBIGJM_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x191FC460)
#define DEPLOJBIGJM_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x191FC580)
#define DEPLOJBIGJM__CTOR_OFFSET UNITYSDK_OFFSET(0x191FC500)

inline static constexpr unsigned int DEPLOJBIGJM_TypeDefinitionIndex = 86414;

class DEPLOJBIGJM : public ::LNPHFPJPOHO
{
public:
	::System::Int32 MHFNKNNLHNH; // 0x90
	::System::Int32 GNJKLLLNBOO; // 0x94
	::System::Int32 GCBJJOCLKFI; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPLOJBIGJM__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPLOJBIGJM_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPLOJBIGJM_DMCMALDCCNL_OFFSET))(this);
	}
};
