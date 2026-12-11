#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define A53F34B8B7B85777__CTOR_OFFSET UNITYSDK_OFFSET(0x8CEFC80)

inline static constexpr unsigned int A53F34B8B7B85777_TypeDefinitionIndex = 20934;

struct alignas(4) A53F34B8B7B85777
{
	::miHoYo::HYG::GameplayTags::GameplayTag FD568EDD3D48A2AB; // 0x10
	::UnityEngine::Vector2 AB58CC76254BEAC2; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag EF5FF9018D1CC276, ::UnityEngine::Vector2 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + A53F34B8B7B85777__CTOR_OFFSET))(this, EF5FF9018D1CC276, E195662459BB85EA);
	}
};
