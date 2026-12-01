#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define HGMBAKKCINN_BFGCMNFILBE_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x1175B7F0)
#define HGMBAKKCINN_BFGCMNFILBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1175B7E0)

inline static constexpr unsigned int HGMBAKKCINN_BFGCMNFILBE_TypeDefinitionIndex = 88945;

class HGMBAKKCINN_BFGCMNFILBE : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_BFGCMNFILBE__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_BFGCMNFILBE_PDKDFJNFHEM_OFFSET))(this);
	}
};
