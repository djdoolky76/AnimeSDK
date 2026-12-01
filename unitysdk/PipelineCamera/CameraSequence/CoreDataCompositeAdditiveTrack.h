#pragma once
#include "unitysdk/unitysdk.h"

#define PIPELINECAMERA_CAMERASEQUENCE_COREDATACOMPOSITEADDITIVETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x20B8ADE0)

namespace PipelineCamera::CameraSequence
{
	inline static constexpr unsigned int CoreDataCompositeAdditiveTrack_TypeDefinitionIndex = 37455;

	class CoreDataCompositeAdditiveTrack
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPELINECAMERA_CAMERASEQUENCE_COREDATACOMPOSITEADDITIVETRACK__CTOR_OFFSET))(this);
		}
	};
}
