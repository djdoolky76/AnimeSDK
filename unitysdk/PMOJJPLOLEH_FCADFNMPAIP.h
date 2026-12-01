#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define PMOJJPLOLEH_FCADFNMPAIP_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x16611110)
#define PMOJJPLOLEH_FCADFNMPAIP__CTOR_OFFSET UNITYSDK_OFFSET(0x16611100)

inline static constexpr unsigned int PMOJJPLOLEH_FCADFNMPAIP_TypeDefinitionIndex = 53555;

class PMOJJPLOLEH_FCADFNMPAIP : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_FCADFNMPAIP__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_FCADFNMPAIP_PDKDFJNFHEM_OFFSET))(this);
	}
};
