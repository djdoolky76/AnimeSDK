#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ButtonPressType.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/ValueType.h"

#define HPMMGOIKNDH__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int HPMMGOIKNDH_TypeDefinitionIndex = 91096;

struct alignas(4) HPMMGOIKNDH
{
	::MoleMole::InputLogicEventType GPLFEBAPPNE; // 0x10
	::MoleMole::ButtonPressType IGDCCJAKDKH; // 0x14

	::System::Void _ctor(::MoleMole::InputLogicEventType CIJEOMEGGNI, ::MoleMole::ButtonPressType NBDHIGIPMCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InputLogicEventType, ::MoleMole::ButtonPressType))((::PBYTE)hIl2Cpp + HPMMGOIKNDH__CTOR_OFFSET))(this, CIJEOMEGGNI, NBDHIGIPMCB);
	}
};
