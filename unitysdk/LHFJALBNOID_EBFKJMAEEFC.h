#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define LHFJALBNOID_EBFKJMAEEFC_GAHKDGIDOHK_OFFSET UNITYSDK_OFFSET(0x1599D280)
#define LHFJALBNOID_EBFKJMAEEFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1599D270)

inline static constexpr unsigned int LHFJALBNOID_EBFKJMAEEFC_TypeDefinitionIndex = 42659;

class LHFJALBNOID_EBFKJMAEEFC : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* MLEOANNOGCP; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJALBNOID_EBFKJMAEEFC__CTOR_OFFSET))(this);
	}

	::System::Void GAHKDGIDOHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJALBNOID_EBFKJMAEEFC_GAHKDGIDOHK_OFFSET))(this);
	}
};
