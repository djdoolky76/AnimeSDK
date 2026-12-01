#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int LyraBakedDataManager_UpdateClipmapCSKernel_TypeDefinitionIndex = 27290;

	enum class LyraBakedDataManager_UpdateClipmapCSKernel : ::System::Int32
	{
		kUpdatePages = 5,
		kFillBorders = 17,
		kClearTextureKernelCount = 3,
		kClearPages = 11,
		kUpdatePagesKernelCount = 6,
		kInitUpdatePagesIndirectArgsKernelCount = 3,
		kPropagate = 16,
		kCollectPagesKernelCount = 2,
		kClearPagesKernelCount = 5,
		kCollectPages = 0,
		kInitUpdatePagesIndirectArgs = 2,
		kPropagateKernelCount = 1,
		kFillBordersKernelCount = 9,
		kClearTexture = 26,
		kMinKernelCount = 29,
	};
}
