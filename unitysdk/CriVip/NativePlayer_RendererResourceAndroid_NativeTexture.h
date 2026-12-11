#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace CriVip
{
	inline static constexpr unsigned int NativePlayer_RendererResourceAndroid_NativeTexture_TypeDefinitionIndex = 46548;

	struct alignas(8) NativePlayer_RendererResourceAndroid_NativeTexture
	{
		::System::UInt32 nativePtrRGB; // 0x10
		::System::UInt32 nativePtrA; // 0x14
		::Il2CppArray<::System::Single>* texCoords; // 0x18
	};
}
