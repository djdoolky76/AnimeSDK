#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCGFGIIFMFN;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace MoleMole::Cameras { template <typename T> class NapVirtual3DActionCamera_1; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define GCGFGIIFMFN_NLAMBGJBFJN_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x17DFCCC0)
#define GCGFGIIFMFN_NLAMBGJBFJN__CTOR_OFFSET UNITYSDK_OFFSET(0x17DFCCB0)

inline static constexpr unsigned int GCGFGIIFMFN_NLAMBGJBFJN_TypeDefinitionIndex = 68288;

class GCGFGIIFMFN_NLAMBGJBFJN : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtual3DActionCamera_1* OACLJCPNLIF; // 0x10
	::GCGFGIIFMFN* FNBOEMNMCMG; // 0x18
	::MoleMole::Cameras::NapVirtualPipelineCamera* EJBIFLEJEOH; // 0x20
	::PipelineCamera::CameraCommandUnSpawnSubModules* GNGCBIEBNAP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_NLAMBGJBFJN__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_NLAMBGJBFJN_PDKDFJNFHEM_OFFSET))(this);
	}
};
