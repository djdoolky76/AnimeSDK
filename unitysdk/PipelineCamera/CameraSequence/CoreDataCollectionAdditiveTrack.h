#pragma once
#include "unitysdk/unitysdk.h"

#define PIPELINECAMERA_CAMERASEQUENCE_COREDATACOLLECTIONADDITIVETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x2035C900)

namespace PipelineCamera::CameraSequence
{
	inline static constexpr unsigned int CoreDataCollectionAdditiveTrack_TypeDefinitionIndex = 37458;

	class CoreDataCollectionAdditiveTrack
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPELINECAMERA_CAMERASEQUENCE_COREDATACOLLECTIONADDITIVETRACK__CTOR_OFFSET))(this);
		}
	};
}
