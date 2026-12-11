#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F577415D782E16BD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA35F420)
#define F577415D782E16BD__CTOR_OFFSET UNITYSDK_OFFSET(0xA35F400)

inline static constexpr unsigned int F577415D782E16BD_TypeDefinitionIndex = 24626;

struct alignas(4) F577415D782E16BD
{
	::UnityEngine::Vector3 B317EBBE7F1D679C; // 0x10
	::System::Single AA4F921359F62293; // 0x1C
	::UnityEngine::Vector3 F73FAE8127CAD413; // 0x20

	::System::Void _ctor(::UnityEngine::Vector3 B317EBBE7F1D679C, ::System::Single AA4F921359F62293, ::UnityEngine::Vector3 F73FAE8127CAD413)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F577415D782E16BD__CTOR_OFFSET))(this, B317EBBE7F1D679C, AA4F921359F62293, F73FAE8127CAD413);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F577415D782E16BD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
