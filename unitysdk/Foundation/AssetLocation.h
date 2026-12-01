#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int AssetLocation_TypeDefinitionIndex = 8411;

	enum class AssetLocation : ::System::Byte
	{
		EditorOnly = 0,
		Internal = 1,
		None = 2,
		Medium = 4,
		External = 5,
		Streaming = 3,
	};
}
