#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_IEPDNMALKHN_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x14F9B7A0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_IEPDNMALKHN__CTOR_OFFSET UNITYSDK_OFFSET(0x14F9B790)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int ScopedOverlookCameraMode_IEPDNMALKHN_TypeDefinitionIndex = 49631;

	class ScopedOverlookCameraMode_IEPDNMALKHN : public ::System::Object
	{
	public:
		::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10
		::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_IEPDNMALKHN__CTOR_OFFSET))(this);
		}

		::System::Void PDKDFJNFHEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_IEPDNMALKHN_PDKDFJNFHEM_OFFSET))(this);
		}
	};
}
