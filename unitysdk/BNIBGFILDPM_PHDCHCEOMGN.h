#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNIBGFILDPM;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define BNIBGFILDPM_PHDCHCEOMGN_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x1402C120)
#define BNIBGFILDPM_PHDCHCEOMGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1402C110)

inline static constexpr unsigned int BNIBGFILDPM_PHDCHCEOMGN_TypeDefinitionIndex = 68336;

class BNIBGFILDPM_PHDCHCEOMGN : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x10
	::BNIBGFILDPM* FNBOEMNMCMG; // 0x18
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM_PHDCHCEOMGN__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM_PHDCHCEOMGN_PDKDFJNFHEM_OFFSET))(this);
	}
};
