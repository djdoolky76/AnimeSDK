#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Texture2D; }

namespace CriVip
{
	inline static constexpr unsigned int NativePlayer_RendererResourcePlatformDefault_TextureSet_TypeDefinitionIndex = 46552;

	struct alignas(8) NativePlayer_RendererResourcePlatformDefault_TextureSet
	{
		::UnityEngine::Texture2D* Y; // 0x10
		::UnityEngine::Texture2D* UV; // 0x18
	};
}
