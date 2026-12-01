#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define LPACIPAOIOL_EMAJKGCFIDC_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x13F63CD0)
#define LPACIPAOIOL_EMAJKGCFIDC__CTOR_OFFSET UNITYSDK_OFFSET(0x13F63CC0)

inline static constexpr unsigned int LPACIPAOIOL_EMAJKGCFIDC_TypeDefinitionIndex = 73764;

class LPACIPAOIOL_EMAJKGCFIDC : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPACIPAOIOL_EMAJKGCFIDC__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPACIPAOIOL_EMAJKGCFIDC_PDKDFJNFHEM_OFFSET))(this);
	}
};
