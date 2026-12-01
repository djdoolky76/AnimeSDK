#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define CDJONNDEGFM_EDFJPCABFNK_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x17BC7C60)
#define CDJONNDEGFM_EDFJPCABFNK__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC7C50)

inline static constexpr unsigned int CDJONNDEGFM_EDFJPCABFNK_TypeDefinitionIndex = 81353;

class CDJONNDEGFM_EDFJPCABFNK : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJONNDEGFM_EDFJPCABFNK__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJONNDEGFM_EDFJPCABFNK_PDKDFJNFHEM_OFFSET))(this);
	}
};
