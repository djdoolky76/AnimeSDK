#pragma once
#include "unitysdk/unitysdk.h"

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxLODScheme_LODSchemeEnumMaskFlags_TypeDefinitionIndex = 14301;

	enum class FbxLODScheme_LODSchemeEnumMaskFlags : ::System::Int32
	{
		MainCamera = 1,
		OtherCameras = 2,
		PerformCulling = 4,
	};
}
