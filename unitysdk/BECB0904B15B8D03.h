#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BECB0904B15B8D03_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA617DE0)
#define BECB0904B15B8D03_AD8D6183BFC8E6D3_OFFSET UNITYSDK_OFFSET(0xA617F70)
#define BECB0904B15B8D03_E1028212E8EAAA21_OFFSET UNITYSDK_OFFSET(0xA617F80)
#define BECB0904B15B8D03__CTOR_OFFSET UNITYSDK_OFFSET(0xA617F60)

inline static constexpr unsigned int BECB0904B15B8D03_TypeDefinitionIndex = 2799;

struct alignas(4) BECB0904B15B8D03
{
	::UnityEngine::Vector3 B5D40BAE1A7D3970; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 B054E8E6430BB0A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BECB0904B15B8D03__CTOR_OFFSET))(this, B054E8E6430BB0A7);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BECB0904B15B8D03_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector3 AD8D6183BFC8E6D3()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BECB0904B15B8D03_AD8D6183BFC8E6D3_OFFSET))(this);
	}

	::System::Void E1028212E8EAAA21(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BECB0904B15B8D03_E1028212E8EAAA21_OFFSET))(this, E195662459BB85EA);
	}
};
