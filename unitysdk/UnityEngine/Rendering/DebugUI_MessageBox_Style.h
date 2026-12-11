#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_MessageBox_Style_TypeDefinitionIndex = 54609;

	enum class DebugUI_MessageBox_Style : ::System::Int32
	{
		Info = 0,
		Warning = 1,
		Error = 2,
	};
}
