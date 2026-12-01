#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
namespace System { class Action; }

#define GKPBBEIPGJC_IDAJOBDDNIH_OGHOHGMFODN_OFFSET UNITYSDK_OFFSET(0x197ECA50)
#define GKPBBEIPGJC_IDAJOBDDNIH__CTOR_OFFSET UNITYSDK_OFFSET(0x197ECA40)

inline static constexpr unsigned int GKPBBEIPGJC_IDAJOBDDNIH_TypeDefinitionIndex = 58244;

class GKPBBEIPGJC_IDAJOBDDNIH : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_IDAJOBDDNIH__CTOR_OFFSET))(this);
	}

	::System::Void OGHOHGMFODN(::BIAANHHBLCC* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BIAANHHBLCC*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_IDAJOBDDNIH_OGHOHGMFODN_OFFSET))(this, KGJJFADDCOI);
	}
};
