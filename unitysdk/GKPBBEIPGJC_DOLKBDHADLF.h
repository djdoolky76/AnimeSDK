#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class GKPBBEIPGJC;
namespace System { class Action; }

#define GKPBBEIPGJC_DOLKBDHADLF_AEGJLDCEGKH_OFFSET UNITYSDK_OFFSET(0x18BE0820)
#define GKPBBEIPGJC_DOLKBDHADLF__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE0810)

inline static constexpr unsigned int GKPBBEIPGJC_DOLKBDHADLF_TypeDefinitionIndex = 58237;

class GKPBBEIPGJC_DOLKBDHADLF : public ::System::Object
{
public:
	::GKPBBEIPGJC* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::System::UInt32 JHAGDJGOMHF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_DOLKBDHADLF__CTOR_OFFSET))(this);
	}

	::System::Void AEGJLDCEGKH(::BIAANHHBLCC* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BIAANHHBLCC*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_DOLKBDHADLF_AEGJLDCEGKH_OFFSET))(this, KGJJFADDCOI);
	}
};
