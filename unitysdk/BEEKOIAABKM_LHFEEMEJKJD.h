#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class BEEKOIAABKM_IMCCGECNGLN;

#define BEEKOIAABKM_LHFEEMEJKJD_IBDKCHFDNJJ_OFFSET UNITYSDK_OFFSET(0x153D5EE0)
#define BEEKOIAABKM_LHFEEMEJKJD__CTOR_OFFSET UNITYSDK_OFFSET(0x153D5ED0)

inline static constexpr unsigned int BEEKOIAABKM_LHFEEMEJKJD_TypeDefinitionIndex = 44149;

class BEEKOIAABKM_LHFEEMEJKJD : public ::System::Object
{
public:
	::BEEKOIAABKM_IMCCGECNGLN* LDGNLJEMLJP; // 0x10
	::MoleMole::FishCameraConfig KGKPEAFMJNE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_LHFEEMEJKJD__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData IBDKCHFDNJJ()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_LHFEEMEJKJD_IBDKCHFDNJJ_OFFSET))(this);
	}
};
