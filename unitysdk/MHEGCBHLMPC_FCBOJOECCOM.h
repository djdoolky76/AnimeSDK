#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_FCBOJOECCOM_EANDGDDHONG_OFFSET UNITYSDK_OFFSET(0x15660660)
#define MHEGCBHLMPC_FCBOJOECCOM_INLJALOFGPC_OFFSET UNITYSDK_OFFSET(0x15660650)
#define MHEGCBHLMPC_FCBOJOECCOM__CTOR_OFFSET UNITYSDK_OFFSET(0x15660640)

inline static constexpr unsigned int MHEGCBHLMPC_FCBOJOECCOM_TypeDefinitionIndex = 55821;

class MHEGCBHLMPC_FCBOJOECCOM : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_FCBOJOECCOM__CTOR_OFFSET))(this);
	}

	::System::Void INLJALOFGPC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_FCBOJOECCOM_INLJALOFGPC_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void EANDGDDHONG(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_FCBOJOECCOM_EANDGDDHONG_OFFSET))(this, OOFOCBNMLHG);
	}
};
