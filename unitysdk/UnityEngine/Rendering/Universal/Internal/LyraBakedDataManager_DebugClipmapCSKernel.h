#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int LyraBakedDataManager_DebugClipmapCSKernel_TypeDefinitionIndex = 27291;

	enum class LyraBakedDataManager_DebugClipmapCSKernel : ::System::Int32
	{
		kMinKernelCount = 10,
		kDiffSceneVoxelClipmap = 3,
		kUnpackSectorSceneVoxelForDebug = 1,
		kInitSceneVoxelVisualizationBuffer = 0,
		kFullCompressSceneVoxelClipmap = 2,
		kClearVoxelVisualizationIndirectDrawBuffer = 9,
	};
}
