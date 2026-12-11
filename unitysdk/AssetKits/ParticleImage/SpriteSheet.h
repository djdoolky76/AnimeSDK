#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define ASSETKITS_PARTICLEIMAGE_SPRITESHEET__CTOR_OFFSET UNITYSDK_OFFSET(0x144A3AF0)

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int SpriteSheet_TypeDefinitionIndex = 59697;

	struct alignas(4) SpriteSheet
	{
		::UnityEngine::Vector2 size; // 0x10
		::UnityEngine::Vector2 pos; // 0x18

		::System::Void _ctor(::UnityEngine::Vector2 F26414C46C419C55, ::UnityEngine::Vector2 A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_SPRITESHEET__CTOR_OFFSET))(this, F26414C46C419C55, A1602CC9D020D358);
		}
	};
}
