#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RendererListStatus_TypeDefinitionIndex = 52223;

	enum class RendererListStatus : ::System::Int32
	{
		kRendererListInvalid = -2,
		kRendererListProcessing = -1,
		kRendererListEmpty = 0,
		kRendererListPopulated = 1,
	};
}
