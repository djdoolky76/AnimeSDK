#pragma once
#include "unitysdk/unitysdk.h"

#define PIPELINECAMERA_CAMERASEQUENCE_FRAMEPIVOTINCORE_DATAPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x20956C80)

namespace PipelineCamera::CameraSequence
{
	inline static constexpr unsigned int FramePivotInCore_DataProvider_TypeDefinitionIndex = 37548;

	class FramePivotInCore_DataProvider
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPELINECAMERA_CAMERASEQUENCE_FRAMEPIVOTINCORE_DATAPROVIDER__CTOR_OFFSET))(this);
		}
	};
}
