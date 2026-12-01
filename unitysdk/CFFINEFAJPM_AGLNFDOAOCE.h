#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define CFFINEFAJPM_AGLNFDOAOCE_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x13942E80)
#define CFFINEFAJPM_AGLNFDOAOCE__CTOR_OFFSET UNITYSDK_OFFSET(0x13942E70)

inline static constexpr unsigned int CFFINEFAJPM_AGLNFDOAOCE_TypeDefinitionIndex = 40746;

class CFFINEFAJPM_AGLNFDOAOCE : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFINEFAJPM_AGLNFDOAOCE__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFINEFAJPM_AGLNFDOAOCE_PDKDFJNFHEM_OFFSET))(this);
	}
};
