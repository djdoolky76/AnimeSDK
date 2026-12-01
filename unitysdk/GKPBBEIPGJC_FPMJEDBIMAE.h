#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNKIOEANBHM.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class GKPBBEIPGJC;
namespace System { class Action; }

#define GKPBBEIPGJC_FPMJEDBIMAE_BCPHJMCIINP_OFFSET UNITYSDK_OFFSET(0x145F0F30)
#define GKPBBEIPGJC_FPMJEDBIMAE__CTOR_OFFSET UNITYSDK_OFFSET(0x145F0F20)

inline static constexpr unsigned int GKPBBEIPGJC_FPMJEDBIMAE_TypeDefinitionIndex = 58238;

class GKPBBEIPGJC_FPMJEDBIMAE : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::GKPBBEIPGJC* FNBOEMNMCMG; // 0x18
	::System::UInt32 OBDNDAMJJOJ; // 0x20
	::System::UInt32 JHAGDJGOMHF; // 0x24
	::CNKIOEANBHM PJGOMMNIFKL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_FPMJEDBIMAE__CTOR_OFFSET))(this);
	}

	::System::Void BCPHJMCIINP(::BIAANHHBLCC* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BIAANHHBLCC*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_FPMJEDBIMAE_BCPHJMCIINP_OFFSET))(this, KGJJFADDCOI);
	}
};
