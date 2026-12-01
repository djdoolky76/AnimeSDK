#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int ImgTextFeature_DeferredWork_TypeDefinitionIndex = 50350;

	enum class ImgTextFeature_DeferredWork : ::System::Int32
	{
		Rebuild = 2,
		Position = 4,
		None = 0,
		ContentLost = 1,
	};
}
