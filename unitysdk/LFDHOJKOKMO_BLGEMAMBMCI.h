#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LFDHOJKOKMO;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define LFDHOJKOKMO_BLGEMAMBMCI_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x17EA4BE0)
#define LFDHOJKOKMO_BLGEMAMBMCI__CTOR_OFFSET UNITYSDK_OFFSET(0x17EA4BD0)

inline static constexpr unsigned int LFDHOJKOKMO_BLGEMAMBMCI_TypeDefinitionIndex = 44101;

class LFDHOJKOKMO_BLGEMAMBMCI : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x18
	::LFDHOJKOKMO* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_BLGEMAMBMCI__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_BLGEMAMBMCI_PDKDFJNFHEM_OFFSET))(this);
	}
};
