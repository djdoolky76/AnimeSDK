#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNKMCEEDOKI;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define KNKMCEEDOKI_BCBGOPJFIME_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x13F11EE0)
#define KNKMCEEDOKI_BCBGOPJFIME__CTOR_OFFSET UNITYSDK_OFFSET(0x13F11ED0)

inline static constexpr unsigned int KNKMCEEDOKI_BCBGOPJFIME_TypeDefinitionIndex = 78455;

class KNKMCEEDOKI_BCBGOPJFIME : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10
	::KNKMCEEDOKI* FNBOEMNMCMG; // 0x18
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_BCBGOPJFIME__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_BCBGOPJFIME_PDKDFJNFHEM_OFFSET))(this);
	}
};
