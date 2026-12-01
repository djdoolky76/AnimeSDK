#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class BEEKOIAABKM_IMCCGECNGLN;

#define BEEKOIAABKM_NNLHPMFGBAI_LLJIEHDHICP_OFFSET UNITYSDK_OFFSET(0x14B653C0)
#define BEEKOIAABKM_NNLHPMFGBAI__CTOR_OFFSET UNITYSDK_OFFSET(0x14B653B0)

inline static constexpr unsigned int BEEKOIAABKM_NNLHPMFGBAI_TypeDefinitionIndex = 44153;

class BEEKOIAABKM_NNLHPMFGBAI : public ::System::Object
{
public:
	::BEEKOIAABKM_IMCCGECNGLN* AEMKKEJBOPB; // 0x10
	::MoleMole::FishCameraConfig KGKPEAFMJNE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_NNLHPMFGBAI__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData LLJIEHDHICP()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_NNLHPMFGBAI_LLJIEHDHICP_OFFSET))(this);
	}
};
