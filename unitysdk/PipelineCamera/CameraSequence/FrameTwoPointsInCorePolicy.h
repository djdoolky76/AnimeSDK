#pragma once
#include "unitysdk/unitysdk.h"

#define PIPELINECAMERA_CAMERASEQUENCE_FRAMETWOPOINTSINCOREPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0x20B8AE40)

namespace PipelineCamera::CameraSequence
{
	inline static constexpr unsigned int FrameTwoPointsInCorePolicy_TypeDefinitionIndex = 37488;

	class FrameTwoPointsInCorePolicy
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPELINECAMERA_CAMERASEQUENCE_FRAMETWOPOINTSINCOREPOLICY__CTOR_OFFSET))(this);
		}
	};
}
