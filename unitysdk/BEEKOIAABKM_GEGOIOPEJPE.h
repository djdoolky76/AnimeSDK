#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class BEEKOIAABKM_IMCCGECNGLN;

#define BEEKOIAABKM_GEGOIOPEJPE_HNHIHGIGDHG_OFFSET UNITYSDK_OFFSET(0x14C7CAE0)
#define BEEKOIAABKM_GEGOIOPEJPE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C7CAD0)

inline static constexpr unsigned int BEEKOIAABKM_GEGOIOPEJPE_TypeDefinitionIndex = 44164;

class BEEKOIAABKM_GEGOIOPEJPE : public ::System::Object
{
public:
	::MoleMole::FishCameraConfig KGKPEAFMJNE; // 0x10
	::BEEKOIAABKM_IMCCGECNGLN* GJIEDFMAGGI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GEGOIOPEJPE__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData HNHIHGIGDHG()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GEGOIOPEJPE_HNHIHGIGDHG_OFFSET))(this);
	}
};
