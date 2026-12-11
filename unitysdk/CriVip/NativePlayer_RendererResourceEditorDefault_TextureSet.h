#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Texture2D; }

namespace CriVip
{
	inline static constexpr unsigned int NativePlayer_RendererResourceEditorDefault_TextureSet_TypeDefinitionIndex = 46550;

	struct alignas(8) NativePlayer_RendererResourceEditorDefault_TextureSet
	{
		::UnityEngine::Texture2D* Y; // 0x10
		::UnityEngine::Texture2D* U; // 0x18
		::UnityEngine::Texture2D* V; // 0x20
		::Il2CppArray<::System::IntPtr>* nativeTextures; // 0x28
	};
}
