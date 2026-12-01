#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraDataDeltaFlag.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraDeltaData_DeltaBlendingCoreSpace.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

#define PIPELINECAMERA_WORLDBASICCAMERADELTADATA_DELTABLENDINGCORESPACEV2_INVOKE_OFFSET UNITYSDK_OFFSET(0xA08280)

namespace PipelineCamera
{
	inline static constexpr unsigned int WorldBasicCameraDeltaData_DeltaBlendingCoreSpaceV2_TypeDefinitionIndex = 37187;

	struct alignas(4) WorldBasicCameraDeltaData_DeltaBlendingCoreSpaceV2
	{
		::PipelineCamera::WorldBasicCameraDeltaData_DeltaBlendingCoreSpace _coreDelta; // 0x10
		::UnityEngine::Vector3 _initialTargetCameraToPivot; // 0x3C

		::PipelineCamera::WorldBasicCameraData Invoke(::System::Single fadedAlpha, ::PipelineCamera::WorldBasicCameraData& cameraData, ::PipelineCamera::WorldBasicCameraDataDeltaFlag flag)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single, ::PipelineCamera::WorldBasicCameraData&, ::PipelineCamera::WorldBasicCameraDataDeltaFlag))((::PBYTE)hIl2Cpp + PIPELINECAMERA_WORLDBASICCAMERADELTADATA_DELTABLENDINGCORESPACEV2_INVOKE_OFFSET))(this, fadedAlpha, cameraData, flag);
		}
	};
}
