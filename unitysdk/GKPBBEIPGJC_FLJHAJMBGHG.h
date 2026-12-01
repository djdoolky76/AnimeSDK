#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class GKPBBEIPGJC;
namespace System { class Action; }

#define GKPBBEIPGJC_FLJHAJMBGHG_ABOEJBIDNFC_OFFSET UNITYSDK_OFFSET(0x13CB05F0)
#define GKPBBEIPGJC_FLJHAJMBGHG__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB05E0)

inline static constexpr unsigned int GKPBBEIPGJC_FLJHAJMBGHG_TypeDefinitionIndex = 58233;

class GKPBBEIPGJC_FLJHAJMBGHG : public ::System::Object
{
public:
	::Il2CppArray<::System::UInt32>* OBDNDAMJJOJ; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::GKPBBEIPGJC* FNBOEMNMCMG; // 0x20
	::System::UInt32 JHAGDJGOMHF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_FLJHAJMBGHG__CTOR_OFFSET))(this);
	}

	::System::Void ABOEJBIDNFC(::BIAANHHBLCC* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BIAANHHBLCC*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_FLJHAJMBGHG_ABOEJBIDNFC_OFFSET))(this, KGJJFADDCOI);
	}
};
