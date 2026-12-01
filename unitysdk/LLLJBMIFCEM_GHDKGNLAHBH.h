#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }

#define LLLJBMIFCEM_GHDKGNLAHBH_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x750100)
#define LLLJBMIFCEM_GHDKGNLAHBH_MDGEAPIIHMM_OFFSET UNITYSDK_OFFSET(0x7500F0)

inline static constexpr unsigned int LLLJBMIFCEM_GHDKGNLAHBH_TypeDefinitionIndex = 71397;

struct alignas(4) LLLJBMIFCEM_GHDKGNLAHBH
{
	::System::Boolean GPELGEHDBNM; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single LKCLGKFEBNE; // 0x14
	::System::Single LNKCBOOJAEJ; // 0x18
	::System::UInt32 KDOPDEOMNFP; // 0x1C

	::MoleMole::Battle::Entity* MDGEAPIIHMM()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLJBMIFCEM_GHDKGNLAHBH_MDGEAPIIHMM_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLJBMIFCEM_GHDKGNLAHBH_JGJAKAFHLCD_OFFSET))(this);
	}
};
