#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define BELELNFAGBF_IIDNOMKDPJN_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x114C3940)
#define BELELNFAGBF_IIDNOMKDPJN__CTOR_OFFSET UNITYSDK_OFFSET(0x114C3930)

inline static constexpr unsigned int BELELNFAGBF_IIDNOMKDPJN_TypeDefinitionIndex = 79036;

class BELELNFAGBF_IIDNOMKDPJN : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x18
	::System::Boolean MCPAEMFOIOP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BELELNFAGBF_IIDNOMKDPJN__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BELELNFAGBF_IIDNOMKDPJN_PDKDFJNFHEM_OFFSET))(this);
	}
};
