#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CCLJCLOLJKD;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define CCLJCLOLJKD_HFGPFMJFHPG_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x15E46AA0)
#define CCLJCLOLJKD_HFGPFMJFHPG__CTOR_OFFSET UNITYSDK_OFFSET(0x15E46A90)

inline static constexpr unsigned int CCLJCLOLJKD_HFGPFMJFHPG_TypeDefinitionIndex = 51937;

class CCLJCLOLJKD_HFGPFMJFHPG : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x18
	::CCLJCLOLJKD* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_HFGPFMJFHPG__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_HFGPFMJFHPG_PDKDFJNFHEM_OFFSET))(this);
	}
};
