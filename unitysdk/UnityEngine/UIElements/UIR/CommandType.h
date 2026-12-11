#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int CommandType_TypeDefinitionIndex = 48690;

	enum class CommandType : ::System::Int32
	{
		Draw = 0,
		ImmediateCull = 1,
		Immediate = 2,
		PushView = 3,
		PopView = 4,
		PushScissor = 5,
		PopScissor = 6,
		PushRenderTexture = 7,
		PopRenderTexture = 8,
		BlitToPreviousRT = 9,
		PushDefaultMaterial = 10,
		PopDefaultMaterial = 11,
	};
}
