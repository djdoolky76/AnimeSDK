#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define LKOCACEOMDP_IJOFKCGHKHN_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x1681E300)
#define LKOCACEOMDP_IJOFKCGHKHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1681E2F0)

inline static constexpr unsigned int LKOCACEOMDP_IJOFKCGHKHN_TypeDefinitionIndex = 58749;

class LKOCACEOMDP_IJOFKCGHKHN : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOCACEOMDP_IJOFKCGHKHN__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOCACEOMDP_IJOFKCGHKHN_PDKDFJNFHEM_OFFSET))(this);
	}
};
