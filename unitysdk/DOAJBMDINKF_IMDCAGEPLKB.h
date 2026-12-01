#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define DOAJBMDINKF_IMDCAGEPLKB_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x12EF3F60)
#define DOAJBMDINKF_IMDCAGEPLKB__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF3F50)

inline static constexpr unsigned int DOAJBMDINKF_IMDCAGEPLKB_TypeDefinitionIndex = 92329;

class DOAJBMDINKF_IMDCAGEPLKB : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF_IMDCAGEPLKB__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF_IMDCAGEPLKB_PDKDFJNFHEM_OFFSET))(this);
	}
};
