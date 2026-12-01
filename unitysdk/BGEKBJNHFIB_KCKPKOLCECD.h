#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BGEKBJNHFIB;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define BGEKBJNHFIB_KCKPKOLCECD_GAHKDGIDOHK_OFFSET UNITYSDK_OFFSET(0x17FC50B0)
#define BGEKBJNHFIB_KCKPKOLCECD__CTOR_OFFSET UNITYSDK_OFFSET(0x17FC50A0)

inline static constexpr unsigned int BGEKBJNHFIB_KCKPKOLCECD_TypeDefinitionIndex = 68406;

class BGEKBJNHFIB_KCKPKOLCECD : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x18
	::BGEKBJNHFIB* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_KCKPKOLCECD__CTOR_OFFSET))(this);
	}

	::System::Void GAHKDGIDOHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_KCKPKOLCECD_GAHKDGIDOHK_OFFSET))(this);
	}
};
