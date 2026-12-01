#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace MoleMole::Cameras { template <typename T> class NapVirtual3DActionCamera_1; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define MIBIGDCBOLO_JCDDKBJKCPB_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x1632E140)
#define MIBIGDCBOLO_JCDDKBJKCPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1632E130)

inline static constexpr unsigned int MIBIGDCBOLO_JCDDKBJKCPB_TypeDefinitionIndex = 66822;

class MIBIGDCBOLO_JCDDKBJKCPB : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18
	::MoleMole::Cameras::NapVirtual3DActionCamera_1* OACLJCPNLIF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_JCDDKBJKCPB__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_JCDDKBJKCPB_PDKDFJNFHEM_OFFSET))(this);
	}
};
