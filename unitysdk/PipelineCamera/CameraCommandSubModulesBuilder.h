#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { class ICameraDataBlenderBuilder; }

#define PIPELINECAMERA_CAMERACOMMANDSUBMODULESBUILDER_ADD_OFFSET UNITYSDK_OFFSET(0x20D82C00)
#define PIPELINECAMERA_CAMERACOMMANDSUBMODULESBUILDER_END_OFFSET UNITYSDK_OFFSET(0x20D82D40)
#define PIPELINECAMERA_CAMERACOMMANDSUBMODULESBUILDER_ISRECORDING_OFFSET UNITYSDK_OFFSET(0x20D82E00)
#define PIPELINECAMERA_CAMERACOMMANDSUBMODULESBUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0x20D82E60)

namespace PipelineCamera
{
	inline static constexpr unsigned int CameraCommandSubModulesBuilder_TypeDefinitionIndex = 37063;

	class CameraCommandSubModulesBuilder : public ::System::Object
	{
	public:
		::PipelineCamera::CameraCommandSpawnSubModules* _spawnCommand; // 0x10
		::PipelineCamera::CameraCommandUnSpawnSubModules* _unspawnCommand; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPELINECAMERA_CAMERACOMMANDSUBMODULESBUILDER__CTOR_OFFSET))(this);
		}

		::PipelineCamera::CameraCommandSubModulesBuilder* Add(::PipelineCamera::ICameraDataBlenderBuilder* blendIn, ::PipelineCamera::ICameraDataBlenderBuilder* blendOut)
		{
			return ((::PipelineCamera::CameraCommandSubModulesBuilder*(*)(::PVOID, ::PipelineCamera::ICameraDataBlenderBuilder*, ::PipelineCamera::ICameraDataBlenderBuilder*))((::PBYTE)hIl2Cpp + PIPELINECAMERA_CAMERACOMMANDSUBMODULESBUILDER_ADD_OFFSET))(this, blendIn, blendOut);
		}

		::System::Void End(::PipelineCamera::CameraCommandSpawnSubModules*& spawnCommand, ::PipelineCamera::CameraCommandUnSpawnSubModules*& unspawnCommand)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + PIPELINECAMERA_CAMERACOMMANDSUBMODULESBUILDER_END_OFFSET))(this, spawnCommand, unspawnCommand);
		}

		::System::Boolean IsRecording()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPELINECAMERA_CAMERACOMMANDSUBMODULESBUILDER_ISRECORDING_OFFSET))(this);
		}
	};
}
