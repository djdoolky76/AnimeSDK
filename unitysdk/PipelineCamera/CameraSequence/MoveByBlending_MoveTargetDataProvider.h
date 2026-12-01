#pragma once
#include "unitysdk/unitysdk.h"

#define PIPELINECAMERA_CAMERASEQUENCE_MOVEBYBLENDING_MOVETARGETDATAPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x2035CA50)

namespace PipelineCamera::CameraSequence
{
	inline static constexpr unsigned int MoveByBlending_MoveTargetDataProvider_TypeDefinitionIndex = 37556;

	class MoveByBlending_MoveTargetDataProvider
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPELINECAMERA_CAMERASEQUENCE_MOVEBYBLENDING_MOVETARGETDATAPROVIDER__CTOR_OFFSET))(this);
		}
	};
}
