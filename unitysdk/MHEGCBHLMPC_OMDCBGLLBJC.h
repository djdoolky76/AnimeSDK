#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_OMDCBGLLBJC_LGIAHFLKILJ_OFFSET UNITYSDK_OFFSET(0x15DD6E40)
#define MHEGCBHLMPC_OMDCBGLLBJC_LMHLDBJIHFO_OFFSET UNITYSDK_OFFSET(0x15DD6E30)
#define MHEGCBHLMPC_OMDCBGLLBJC__CTOR_OFFSET UNITYSDK_OFFSET(0x15DD6E20)

inline static constexpr unsigned int MHEGCBHLMPC_OMDCBGLLBJC_TypeDefinitionIndex = 55802;

class MHEGCBHLMPC_OMDCBGLLBJC : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_OMDCBGLLBJC__CTOR_OFFSET))(this);
	}

	::System::Void LMHLDBJIHFO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_OMDCBGLLBJC_LMHLDBJIHFO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void LGIAHFLKILJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_OMDCBGLLBJC_LGIAHFLKILJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
