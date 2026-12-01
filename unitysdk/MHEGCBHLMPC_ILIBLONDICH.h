#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_ILIBLONDICH_PFBDMIHGEAE_OFFSET UNITYSDK_OFFSET(0x14F55AA0)
#define MHEGCBHLMPC_ILIBLONDICH_PFODOJKBNAK_OFFSET UNITYSDK_OFFSET(0x14F55AB0)
#define MHEGCBHLMPC_ILIBLONDICH__CTOR_OFFSET UNITYSDK_OFFSET(0x14F55A90)

inline static constexpr unsigned int MHEGCBHLMPC_ILIBLONDICH_TypeDefinitionIndex = 55805;

class MHEGCBHLMPC_ILIBLONDICH : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_ILIBLONDICH__CTOR_OFFSET))(this);
	}

	::System::Void PFBDMIHGEAE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_ILIBLONDICH_PFBDMIHGEAE_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void PFODOJKBNAK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_ILIBLONDICH_PFODOJKBNAK_OFFSET))(this, OOFOCBNMLHG);
	}
};
