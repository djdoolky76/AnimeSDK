#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class GKPBBEIPGJC;
namespace System { template <typename T> class Action_1; }

#define GKPBBEIPGJC_GKAKDMCECKI_LHGKEAEOGIB_OFFSET UNITYSDK_OFFSET(0x1A3C7F00)
#define GKPBBEIPGJC_GKAKDMCECKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3C7EF0)

inline static constexpr unsigned int GKPBBEIPGJC_GKAKDMCECKI_TypeDefinitionIndex = 58236;

class GKPBBEIPGJC_GKAKDMCECKI : public ::System::Object
{
public:
	::System::Action_1<::System::UInt32>* LACNGPIHBON; // 0x10
	::GKPBBEIPGJC* FNBOEMNMCMG; // 0x18
	::System::UInt32 JHAGDJGOMHF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_GKAKDMCECKI__CTOR_OFFSET))(this);
	}

	::System::Void LHGKEAEOGIB(::BIAANHHBLCC* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BIAANHHBLCC*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_GKAKDMCECKI_LHGKEAEOGIB_OFFSET))(this, KGJJFADDCOI);
	}
};
