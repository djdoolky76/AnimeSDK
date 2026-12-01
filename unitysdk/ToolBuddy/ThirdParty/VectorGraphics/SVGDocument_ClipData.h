#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace ToolBuddy::ThirdParty::VectorGraphics
{
	inline static constexpr unsigned int SVGDocument_ClipData_TypeDefinitionIndex = 32094;

	struct alignas(4) SVGDocument_ClipData
	{
		::System::Boolean WorldRelative; // 0x10
	};
}
