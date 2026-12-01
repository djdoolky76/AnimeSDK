#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define GPFOACOJBJP_PJMCECNAEFC_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x178A0D10)
#define GPFOACOJBJP_PJMCECNAEFC__CTOR_OFFSET UNITYSDK_OFFSET(0x178A0D00)

inline static constexpr unsigned int GPFOACOJBJP_PJMCECNAEFC_TypeDefinitionIndex = 80117;

class GPFOACOJBJP_PJMCECNAEFC : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFOACOJBJP_PJMCECNAEFC__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFOACOJBJP_PJMCECNAEFC_PDKDFJNFHEM_OFFSET))(this);
	}
};
