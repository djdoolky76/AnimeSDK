#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int TextureCreationFlags_TypeDefinitionIndex = 52354;

	enum class TextureCreationFlags : ::System::Int32
	{
		None = 0,
		MipChain = 1,
		DontInitializePixels = 4,
		Crunch = 64,
		DontUploadUponCreate = 1024,
		IgnoreMipmapLimit = 2048,
	};
}
