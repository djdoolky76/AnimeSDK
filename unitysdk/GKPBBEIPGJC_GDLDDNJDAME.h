#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AIFKFNJMLOH;
class GKPBBEIPGJC;
namespace System { class Action; }

#define GKPBBEIPGJC_GDLDDNJDAME_LIMDEOAMMJE_OFFSET UNITYSDK_OFFSET(0x18BE0960)
#define GKPBBEIPGJC_GDLDDNJDAME__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE0950)

inline static constexpr unsigned int GKPBBEIPGJC_GDLDDNJDAME_TypeDefinitionIndex = 58248;

class GKPBBEIPGJC_GDLDDNJDAME : public ::System::Object
{
public:
	::GKPBBEIPGJC* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::System::Int32 PPIDKCEINMM; // 0x20
	::System::UInt32 JHAGDJGOMHF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_GDLDDNJDAME__CTOR_OFFSET))(this);
	}

	::System::Void LIMDEOAMMJE(::AIFKFNJMLOH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::AIFKFNJMLOH*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_GDLDDNJDAME_LIMDEOAMMJE_OFFSET))(this, KGJJFADDCOI);
	}
};
