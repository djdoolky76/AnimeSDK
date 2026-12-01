#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace MoleMole::Cameras { template <typename T> class NapVirtual3DActionCamera_1; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define JJAKOMKCBGD_LDDGCNGAEAP_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x1791C340)
#define JJAKOMKCBGD_LDDGCNGAEAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1791C330)

inline static constexpr unsigned int JJAKOMKCBGD_LDDGCNGAEAP_TypeDefinitionIndex = 45023;

class JJAKOMKCBGD_LDDGCNGAEAP : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x18
	::MoleMole::Cameras::NapVirtual3DActionCamera_1* OACLJCPNLIF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_LDDGCNGAEAP__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_LDDGCNGAEAP_PDKDFJNFHEM_OFFSET))(this);
	}
};
