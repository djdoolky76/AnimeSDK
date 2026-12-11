#pragma once
#include "unitysdk/unitysdk.h"

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxTextureExportScheme_TextureSizes_TypeDefinitionIndex = 7069;

	enum class FbxTextureExportScheme_TextureSizes : ::System::Int32
	{
		ScaleFull = 0,
		ScaleHalf = 1,
		ScaleQuarter = 2,
		ScaleEighth = 3,
		ScaleSixteenth = 4,
		Scale32nd = 5,
	};
}
