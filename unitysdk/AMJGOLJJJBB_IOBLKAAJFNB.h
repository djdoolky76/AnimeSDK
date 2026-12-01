#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKPHLDLMCMB.h"
#include "unitysdk/System/Object.h"

class AMJGOLJJJBB;
class CAJPOMFEFDH;
namespace System { class Action; }

#define AMJGOLJJJBB_IOBLKAAJFNB_DJGIHGBCJMC_OFFSET UNITYSDK_OFFSET(0x1D12A2B0)
#define AMJGOLJJJBB_IOBLKAAJFNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D12A2A0)

inline static constexpr unsigned int AMJGOLJJJBB_IOBLKAAJFNB_TypeDefinitionIndex = 79407;

class AMJGOLJJJBB_IOBLKAAJFNB : public ::System::Object
{
public:
	::AMJGOLJJJBB* FNBOEMNMCMG; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18
	::System::Action* LACNGPIHBON; // 0x20
	::NKPHLDLMCMB EDLHIBBHHIK; // 0x28
	::System::Int32 NPEBDKCKMOI; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_IOBLKAAJFNB__CTOR_OFFSET))(this);
	}

	::System::Void DJGIHGBCJMC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_IOBLKAAJFNB_DJGIHGBCJMC_OFFSET))(this, OOFOCBNMLHG);
	}
};
