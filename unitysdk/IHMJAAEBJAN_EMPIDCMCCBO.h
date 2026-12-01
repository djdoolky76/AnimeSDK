#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define IHMJAAEBJAN_EMPIDCMCCBO_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x14832B10)
#define IHMJAAEBJAN_EMPIDCMCCBO__CTOR_OFFSET UNITYSDK_OFFSET(0x14832AB0)

inline static constexpr unsigned int IHMJAAEBJAN_EMPIDCMCCBO_TypeDefinitionIndex = 82563;

class IHMJAAEBJAN_EMPIDCMCCBO : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_EMPIDCMCCBO__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_EMPIDCMCCBO_PDKDFJNFHEM_OFFSET))(this);
	}
};
