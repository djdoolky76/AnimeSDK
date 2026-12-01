#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define AKAIBJAKBOJ_PNGKAEDNCHH_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x146C0320)
#define AKAIBJAKBOJ_PNGKAEDNCHH__CTOR_OFFSET UNITYSDK_OFFSET(0x146C0310)

inline static constexpr unsigned int AKAIBJAKBOJ_PNGKAEDNCHH_TypeDefinitionIndex = 39823;

class AKAIBJAKBOJ_PNGKAEDNCHH : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_PNGKAEDNCHH__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_PNGKAEDNCHH_PDKDFJNFHEM_OFFSET))(this);
	}
};
