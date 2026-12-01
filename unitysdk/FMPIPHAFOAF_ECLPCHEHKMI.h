#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FMPIPHAFOAF;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace MoleMole::Cameras { template <typename T> class NapVirtual3DActionCamera_1; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define FMPIPHAFOAF_ECLPCHEHKMI_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x13BD6240)
#define FMPIPHAFOAF_ECLPCHEHKMI__CTOR_OFFSET UNITYSDK_OFFSET(0x13BD6230)

inline static constexpr unsigned int FMPIPHAFOAF_ECLPCHEHKMI_TypeDefinitionIndex = 74188;

class FMPIPHAFOAF_ECLPCHEHKMI : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18
	::FMPIPHAFOAF* FNBOEMNMCMG; // 0x20
	::MoleMole::Cameras::NapVirtual3DActionCamera_1* OACLJCPNLIF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_ECLPCHEHKMI__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_ECLPCHEHKMI_PDKDFJNFHEM_OFFSET))(this);
	}
};
