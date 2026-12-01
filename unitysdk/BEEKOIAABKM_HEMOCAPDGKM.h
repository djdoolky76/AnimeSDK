#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class BEEKOIAABKM_IMCCGECNGLN;

#define BEEKOIAABKM_HEMOCAPDGKM_KMENAIKPMHM_OFFSET UNITYSDK_OFFSET(0x14C7CB70)
#define BEEKOIAABKM_HEMOCAPDGKM__CTOR_OFFSET UNITYSDK_OFFSET(0x14C7CB60)

inline static constexpr unsigned int BEEKOIAABKM_HEMOCAPDGKM_TypeDefinitionIndex = 44151;

class BEEKOIAABKM_HEMOCAPDGKM : public ::System::Object
{
public:
	::MoleMole::FishCameraConfig KGKPEAFMJNE; // 0x10
	::BEEKOIAABKM_IMCCGECNGLN* JBGHAMLKEOG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HEMOCAPDGKM__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData KMENAIKPMHM()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HEMOCAPDGKM_KMENAIKPMHM_OFFSET))(this);
	}
};
