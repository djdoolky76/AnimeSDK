#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int HDROutputUtils_Operation_TypeDefinitionIndex = 54395;

	enum class HDROutputUtils_Operation : ::System::Int32
	{
		None = 0,
		ColorConversion = 1,
		ColorEncoding = 2,
	};
}
