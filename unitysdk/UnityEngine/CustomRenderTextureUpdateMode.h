#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int CustomRenderTextureUpdateMode_TypeDefinitionIndex = 52634;

	enum class CustomRenderTextureUpdateMode : ::System::Int32
	{
		OnLoad = 0,
		Realtime = 1,
		OnDemand = 2,
	};
}
