#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_OMGJHFLHJOG_JANNKKKFACO_OFFSET UNITYSDK_OFFSET(0x14F55AD0)
#define MHEGCBHLMPC_OMGJHFLHJOG_LGCPLFLHANA_OFFSET UNITYSDK_OFFSET(0x14F55AE0)
#define MHEGCBHLMPC_OMGJHFLHJOG__CTOR_OFFSET UNITYSDK_OFFSET(0x14F55AC0)

inline static constexpr unsigned int MHEGCBHLMPC_OMGJHFLHJOG_TypeDefinitionIndex = 55814;

class MHEGCBHLMPC_OMGJHFLHJOG : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_OMGJHFLHJOG__CTOR_OFFSET))(this);
	}

	::System::Void JANNKKKFACO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_OMGJHFLHJOG_JANNKKKFACO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void LGCPLFLHANA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_OMGJHFLHJOG_LGCPLFLHANA_OFFSET))(this, OOFOCBNMLHG);
	}
};
