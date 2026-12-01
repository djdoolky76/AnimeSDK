#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace MoleMole::Cameras { template <typename T> class NapVirtual3DActionCamera_1; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define PBFLNLBCCAA_NJKDGJIGGKI_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x14409AC0)
#define PBFLNLBCCAA_NJKDGJIGGKI__CTOR_OFFSET UNITYSDK_OFFSET(0x14409AB0)

inline static constexpr unsigned int PBFLNLBCCAA_NJKDGJIGGKI_TypeDefinitionIndex = 40299;

class PBFLNLBCCAA_NJKDGJIGGKI : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x10
	::MoleMole::Cameras::NapVirtual3DActionCamera_1* OACLJCPNLIF; // 0x18
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x20
	::System::Single INHGMHIJPPJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_NJKDGJIGGKI__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_NJKDGJIGGKI_PDKDFJNFHEM_OFFSET))(this);
	}
};
