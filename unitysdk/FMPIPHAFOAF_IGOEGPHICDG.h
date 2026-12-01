#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class FMPIPHAFOAF;
namespace Nap::NapECS { class EcsWorld; }

#define FMPIPHAFOAF_IGOEGPHICDG_NJMDGAHEICE_OFFSET UNITYSDK_OFFSET(0x15CEF620)
#define FMPIPHAFOAF_IGOEGPHICDG__CTOR_OFFSET UNITYSDK_OFFSET(0x15CEF610)

inline static constexpr unsigned int FMPIPHAFOAF_IGOEGPHICDG_TypeDefinitionIndex = 74186;

class FMPIPHAFOAF_IGOEGPHICDG : public ::System::Object
{
public:
	::Nap::NapECS::EcsWorld* BPCOEFHKJDL; // 0x10
	::FMPIPHAFOAF* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_IGOEGPHICDG__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData NJMDGAHEICE()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_IGOEGPHICDG_NJMDGAHEICE_OFFSET))(this);
	}
};
