#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class Texture2DArray; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalTexture2DArrayScriptableObject_A51A21A6463C0A62_TypeDefinitionIndex = 13451;

	struct alignas(8) GlobalTexture2DArrayScriptableObject_A51A21A6463C0A62
	{
		::System::String* B2CD6F0768FA5797; // 0x10
		::UnityEngine::Texture2DArray* B8D498C47B287F78; // 0x18
		::System::UInt32 E60C781D5FF2FD9B; // 0x20
	};
}
