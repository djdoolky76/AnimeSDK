#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistanceFieldCloud_DistanceFiledCloudTracingPass_TraceComputeShaderKernels_TypeDefinitionIndex = 47509;

	enum class DistanceFieldCloud_DistanceFiledCloudTracingPass_TraceComputeShaderKernels : ::System::Int32
	{
		kGlobalDistanceFieldCloudTrace = 0,
		kGlobalDistanceFieldCloudTraceFirstCloud = 1,
		kGlobalDistanceFieldCloudTraceSurroundingCloud = 2,
		kGlobalDistanceFieldCloudTraceSurroundingCloudFirstCloud = 3,
		kGlobalDistanceFieldCloudTraceVolumetricShadow = 4,
		kGlobalDistanceFieldCloudTraceFirstCloudVolumetricShadow = 5,
		kGlobalDistanceFieldCloudTraceSurroundingCloudVolumetricShadow = 6,
		kGlobalDistanceFieldCloudTraceSurroundingCloudFirstCloudVolumetricShadow = 7,
		kGlobalDistanceFieldCloudTraceFullRes = 8,
		kGlobalDistanceFieldCloudTraceFirstCloudFullRes = 9,
		kGlobalDistanceFieldCloudTraceSurroundingCloudFullRes = 10,
		kGlobalDistanceFieldCloudTraceSurroundingCloudFirstCloudFullRes = 11,
		kGlobalDistanceFieldCloudTraceVolumetricShadowFullRes = 12,
		kGlobalDistanceFieldCloudTraceFirstCloudVolumetricShadowFullRes = 13,
		kGlobalDistanceFieldCloudTraceSurroundingCloudVolumetricShadowFullRes = 14,
		kGlobalDistanceFieldCloudTraceSurroundingCloudFirstCloudVolumetricShadowFullRes = 15,
		kReconstructCloud = 16,
		kReconstructCloudWithHistory = 17,
		kGlobalDistanceFieldTraceShadow = 18,
		kGlobalDistanceFieldTraceShadowSurroundingCloud = 19,
		kCloudBuiltinComputeShaderKernelCount = 20,
	};
}
