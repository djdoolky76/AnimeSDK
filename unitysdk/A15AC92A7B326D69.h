#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A15AC92A7B326D69_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9AB1070)
#define A15AC92A7B326D69_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9AB1200)
#define A15AC92A7B326D69_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9AB11F0)
#define A15AC92A7B326D69_E7A79F7A0A8259DA_OFFSET UNITYSDK_OFFSET(0x9AB11E0)
#define A15AC92A7B326D69_EBDDF6EDEC1C2549_OFFSET UNITYSDK_OFFSET(0x9AB1210)

inline static constexpr unsigned int A15AC92A7B326D69_TypeDefinitionIndex = 2276;

struct alignas(8) A15AC92A7B326D69
{
	::UnityEngine::Transform* A336A0724ED52FCE; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A15AC92A7B326D69_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Transform* E7A79F7A0A8259DA()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + A15AC92A7B326D69_E7A79F7A0A8259DA_OFFSET))(this);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A15AC92A7B326D69_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A15AC92A7B326D69_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EBDDF6EDEC1C2549(::UnityEngine::Transform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + A15AC92A7B326D69_EBDDF6EDEC1C2549_OFFSET))(this, E195662459BB85EA);
	}
};
