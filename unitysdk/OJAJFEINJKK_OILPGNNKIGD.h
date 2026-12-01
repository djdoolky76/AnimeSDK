#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define OJAJFEINJKK_OILPGNNKIGD_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x14A5B790)
#define OJAJFEINJKK_OILPGNNKIGD__CTOR_OFFSET UNITYSDK_OFFSET(0x14A5B780)

inline static constexpr unsigned int OJAJFEINJKK_OILPGNNKIGD_TypeDefinitionIndex = 73868;

class OJAJFEINJKK_OILPGNNKIGD : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJAJFEINJKK_OILPGNNKIGD__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJAJFEINJKK_OILPGNNKIGD_PDKDFJNFHEM_OFFSET))(this);
	}
};
