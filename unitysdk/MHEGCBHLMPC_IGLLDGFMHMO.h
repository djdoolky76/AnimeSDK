#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_IGLLDGFMHMO_JANNKKKFACO_OFFSET UNITYSDK_OFFSET(0x15DD6D40)
#define MHEGCBHLMPC_IGLLDGFMHMO_LGCPLFLHANA_OFFSET UNITYSDK_OFFSET(0x15DD6D30)
#define MHEGCBHLMPC_IGLLDGFMHMO__CTOR_OFFSET UNITYSDK_OFFSET(0x15DD6D20)

inline static constexpr unsigned int MHEGCBHLMPC_IGLLDGFMHMO_TypeDefinitionIndex = 55819;

class MHEGCBHLMPC_IGLLDGFMHMO : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_IGLLDGFMHMO__CTOR_OFFSET))(this);
	}

	::System::Void LGCPLFLHANA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_IGLLDGFMHMO_LGCPLFLHANA_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JANNKKKFACO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_IGLLDGFMHMO_JANNKKKFACO_OFFSET))(this, OOFOCBNMLHG);
	}
};
