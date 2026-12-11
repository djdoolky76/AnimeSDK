#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A7B138468A7718E0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7AA080)
#define A7B138468A7718E0_B60A221FC9287384_OFFSET UNITYSDK_OFFSET(0xB7AA510)
#define A7B138468A7718E0_EC7DE8375AA3C3D2_OFFSET UNITYSDK_OFFSET(0xB7AA4D0)
#define A7B138468A7718E0_EDEC0D7F8E6572F4_OFFSET UNITYSDK_OFFSET(0xB7AA4E0)
#define A7B138468A7718E0_F817189F8D1C1DFB_OFFSET UNITYSDK_OFFSET(0xB7AA500)
#define A7B138468A7718E0__CTOR_OFFSET UNITYSDK_OFFSET(0xB7AA4F0)

inline static constexpr unsigned int A7B138468A7718E0_TypeDefinitionIndex = 8792;

struct alignas(4) A7B138468A7718E0
{
	::UnityEngine::Vector2Int AD9FDB6697D9EC5B; // 0x10
	::UnityEngine::Vector2Int B9399807DEF0C176; // 0x18

	::System::Void _ctor(::UnityEngine::Vector2Int ED5DAD3D97B5AF89, ::UnityEngine::Vector2Int F0C4195D45FF4AC5)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + A7B138468A7718E0__CTOR_OFFSET))(this, ED5DAD3D97B5AF89, F0C4195D45FF4AC5);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A7B138468A7718E0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void EC7DE8375AA3C3D2(::UnityEngine::Vector2Int E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + A7B138468A7718E0_EC7DE8375AA3C3D2_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector2Int EDEC0D7F8E6572F4()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + A7B138468A7718E0_EDEC0D7F8E6572F4_OFFSET))(this);
	}

	::UnityEngine::Vector2Int F817189F8D1C1DFB()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + A7B138468A7718E0_F817189F8D1C1DFB_OFFSET))(this);
	}

	::System::Void B60A221FC9287384(::UnityEngine::Vector2Int E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + A7B138468A7718E0_B60A221FC9287384_OFFSET))(this, E195662459BB85EA);
	}
};
