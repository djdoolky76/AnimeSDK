#pragma once
#include "unitysdk/unitysdk.h"

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxLODScheme_LODScheme_TypeDefinitionIndex = 14300;

	enum class FbxLODScheme_LODScheme : ::System::Int32
	{
		IgnoreLOD = 0,
		MainCamera = 1,
		OtherCameras = 2,
		AllCameras = 3,
		PerformCulling = 4,
		CullMainCamera = 5,
		CullOtherCameras = 6,
		CullAllCameras = 8,
	};
}
