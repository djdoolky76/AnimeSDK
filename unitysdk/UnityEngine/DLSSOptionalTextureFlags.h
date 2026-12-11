#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int DLSSOptionalTextureFlags_TypeDefinitionIndex = 52218;

	enum class DLSSOptionalTextureFlags : ::System::Int32
	{
		None = 0,
		ColorBiasMask = 1,
		TransparencyMask = 2,
		ParticleMask = 4,
		AnimatedTextureMask = 8,
		ShadingModelID = 16,
	};
}
