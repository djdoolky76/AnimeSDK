#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define KFIKMILGDDO_EDKGNODIPON_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x1C9A1D50)
#define KFIKMILGDDO_EDKGNODIPON__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9A1D40)

inline static constexpr unsigned int KFIKMILGDDO_EDKGNODIPON_TypeDefinitionIndex = 96340;

class KFIKMILGDDO_EDKGNODIPON : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKMILGDDO_EDKGNODIPON__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKMILGDDO_EDKGNODIPON_PDKDFJNFHEM_OFFSET))(this);
	}
};
