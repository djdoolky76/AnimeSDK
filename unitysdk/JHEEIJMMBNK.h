#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"
#include "unitysdk/MoleMole/Config/CameraDelayMoveMode.h"

#define JHEEIJMMBNK_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x18EFA4E0)
#define JHEEIJMMBNK_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x18EFA5F0)
#define JHEEIJMMBNK__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFA580)

inline static constexpr unsigned int JHEEIJMMBNK_TypeDefinitionIndex = 45743;

class JHEEIJMMBNK : public ::LNPHFPJPOHO
{
public:
	::System::Boolean EKANNGGPOCE; // 0x90
	::System::Byte _padding0[0x3];
	::System::Int32 ALFDDEHLOPH; // 0x94
	::System::Single EFPCJMDJJCD; // 0x98
	::MoleMole::Config::CameraDelayMoveMode PJKNHECDLDL; // 0x9C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHEEIJMMBNK__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHEEIJMMBNK_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHEEIJMMBNK_DMCMALDCCNL_OFFSET))(this);
	}
};
