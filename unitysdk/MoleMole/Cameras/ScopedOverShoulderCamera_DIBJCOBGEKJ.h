#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace MoleMole::Cameras { class ScopedOverShoulderCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DIBJCOBGEKJ_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x1363E070)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DIBJCOBGEKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1363E060)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int ScopedOverShoulderCamera_DIBJCOBGEKJ_TypeDefinitionIndex = 96116;

	class ScopedOverShoulderCamera_DIBJCOBGEKJ : public ::System::Object
	{
	public:
		::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x10
		::MoleMole::Cameras::ScopedOverShoulderCamera* FNBOEMNMCMG; // 0x18
		::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DIBJCOBGEKJ__CTOR_OFFSET))(this);
		}

		::System::Void PDKDFJNFHEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DIBJCOBGEKJ_PDKDFJNFHEM_OFFSET))(this);
		}
	};
}
