#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F246150E059FC274_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC14C5C0)
#define F246150E059FC274_B60A221FC9287384_OFFSET UNITYSDK_OFFSET(0xC14C590)
#define F246150E059FC274_EDEC0D7F8E6572F4_OFFSET UNITYSDK_OFFSET(0xC14C5B0)
#define F246150E059FC274__CTOR_OFFSET UNITYSDK_OFFSET(0xC14C5A0)

inline static constexpr unsigned int F246150E059FC274_TypeDefinitionIndex = 11728;

struct alignas(4) F246150E059FC274
{
	::UnityEngine::Vector2Int AD9FDB6697D9EC5B; // 0x10

	::System::Void _ctor(::UnityEngine::Vector2Int ED5DAD3D97B5AF89)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + F246150E059FC274__CTOR_OFFSET))(this, ED5DAD3D97B5AF89);
	}

	::System::Void B60A221FC9287384(::UnityEngine::Vector2Int E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + F246150E059FC274_B60A221FC9287384_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector2Int EDEC0D7F8E6572F4()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + F246150E059FC274_EDEC0D7F8E6572F4_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F246150E059FC274_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
