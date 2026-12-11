#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int OpenGLESVersion_TypeDefinitionIndex = 52792;

	enum class OpenGLESVersion : ::System::Int32
	{
		None = 0,
		OpenGLES20 = 1,
		OpenGLES30 = 2,
		OpenGLES31 = 3,
		OpenGLES31AEP = 4,
		OpenGLES32 = 5,
	};
}
