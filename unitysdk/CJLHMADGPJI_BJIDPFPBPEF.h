#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CJLHMADGPJI_EDAFFADEPLN.h"

class CJLHMADGPJI;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define CJLHMADGPJI_BJIDPFPBPEF_EDBFEBHDBGB_OFFSET UNITYSDK_OFFSET(0x1D6B4820)
#define CJLHMADGPJI_BJIDPFPBPEF_ENONDMIBLON_OFFSET UNITYSDK_OFFSET(0x1D6B47E0)
#define CJLHMADGPJI_BJIDPFPBPEF_MHLPONMHJJJ_OFFSET UNITYSDK_OFFSET(0x1D6B45F0)
#define CJLHMADGPJI_BJIDPFPBPEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6B45E0)

inline static constexpr unsigned int CJLHMADGPJI_BJIDPFPBPEF_TypeDefinitionIndex = 72290;

class CJLHMADGPJI_BJIDPFPBPEF : public ::System::Object
{
public:
	::CJLHMADGPJI* FNBOEMNMCMG; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLHMADGPJI_BJIDPFPBPEF__CTOR_OFFSET))(this);
	}

	::System::Void MHLPONMHJJJ(::CJLHMADGPJI_EDAFFADEPLN DFJGFHFPCAC)
	{
		return ((::System::Void(*)(::PVOID, ::CJLHMADGPJI_EDAFFADEPLN))((::PBYTE)hIl2Cpp + CJLHMADGPJI_BJIDPFPBPEF_MHLPONMHJJJ_OFFSET))(this, DFJGFHFPCAC);
	}

	::System::Void ENONDMIBLON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLHMADGPJI_BJIDPFPBPEF_ENONDMIBLON_OFFSET))(this);
	}

	::System::Void EDBFEBHDBGB(::CJLHMADGPJI_EDAFFADEPLN OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CJLHMADGPJI_EDAFFADEPLN))((::PBYTE)hIl2Cpp + CJLHMADGPJI_BJIDPFPBPEF_EDBFEBHDBGB_OFFSET))(this, OOFOCBNMLHG);
	}
};
