#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CIDJGJFKAEA;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define CIDJGJFKAEA_LIMCIGIHMAA_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x1837E550)
#define CIDJGJFKAEA_LIMCIGIHMAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1837E540)

inline static constexpr unsigned int CIDJGJFKAEA_LIMCIGIHMAA_TypeDefinitionIndex = 81633;

class CIDJGJFKAEA_LIMCIGIHMAA : public ::System::Object
{
public:
	::CIDJGJFKAEA* FNBOEMNMCMG; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_LIMCIGIHMAA__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_LIMCIGIHMAA_PDKDFJNFHEM_OFFSET))(this);
	}
};
