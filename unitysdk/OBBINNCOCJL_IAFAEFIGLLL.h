#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define OBBINNCOCJL_IAFAEFIGLLL_IHMDAEDLMNH_OFFSET UNITYSDK_OFFSET(0x1488B850)
#define OBBINNCOCJL_IAFAEFIGLLL_KBFDGHJLPLF_OFFSET UNITYSDK_OFFSET(0x1488B860)
#define OBBINNCOCJL_IAFAEFIGLLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1488B840)

inline static constexpr unsigned int OBBINNCOCJL_IAFAEFIGLLL_TypeDefinitionIndex = 89945;

class OBBINNCOCJL_IAFAEFIGLLL : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBINNCOCJL_IAFAEFIGLLL__CTOR_OFFSET))(this);
	}

	::System::Void IHMDAEDLMNH(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_IAFAEFIGLLL_IHMDAEDLMNH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KBFDGHJLPLF(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_IAFAEFIGLLL_KBFDGHJLPLF_OFFSET))(this, PHHDCIKMJBO);
	}
};
