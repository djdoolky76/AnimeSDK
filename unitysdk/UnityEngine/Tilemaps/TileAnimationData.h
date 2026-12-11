#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Tilemaps/TileAnimationFlags.h"

namespace UnityEngine { class Sprite; }

namespace UnityEngine::Tilemaps
{
	inline static constexpr unsigned int TileAnimationData_TypeDefinitionIndex = 61353;

	struct alignas(8) TileAnimationData
	{
		::Il2CppArray<::UnityEngine::Sprite*>* m_AnimatedSprites; // 0x10
		::System::Single m_AnimationSpeed; // 0x18
		::System::Single m_AnimationStartTime; // 0x1C
		::UnityEngine::Tilemaps::TileAnimationFlags m_Flags; // 0x20
	};
}
