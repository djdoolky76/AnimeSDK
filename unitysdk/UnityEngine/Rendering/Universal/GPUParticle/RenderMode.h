#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int RenderMode_TypeDefinitionIndex = 47632;

	enum class RenderMode : ::System::Int32
	{
		Billboard = 0,
		BillboardUp = 1,
		None = 2,
	};
}
