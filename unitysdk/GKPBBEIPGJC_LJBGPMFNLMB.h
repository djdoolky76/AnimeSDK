#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class GKPBBEIPGJC;
namespace System { class Action; }

#define GKPBBEIPGJC_LJBGPMFNLMB_CDJKHFMHGAE_OFFSET UNITYSDK_OFFSET(0x13CB0B70)
#define GKPBBEIPGJC_LJBGPMFNLMB__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB0B60)

inline static constexpr unsigned int GKPBBEIPGJC_LJBGPMFNLMB_TypeDefinitionIndex = 58246;

class GKPBBEIPGJC_LJBGPMFNLMB : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::GKPBBEIPGJC* FNBOEMNMCMG; // 0x18
	::System::UInt32 OBDNDAMJJOJ; // 0x20
	::System::UInt32 JHAGDJGOMHF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_LJBGPMFNLMB__CTOR_OFFSET))(this);
	}

	::System::Void CDJKHFMHGAE(::BIAANHHBLCC* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BIAANHHBLCC*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_LJBGPMFNLMB_CDJKHFMHGAE_OFFSET))(this, KGJJFADDCOI);
	}
};
