#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class BEEKOIAABKM_IMCCGECNGLN;

#define BEEKOIAABKM_CGIPOPHKGJI_EFBHALEPOBC_OFFSET UNITYSDK_OFFSET(0x13AB4EA0)
#define BEEKOIAABKM_CGIPOPHKGJI__CTOR_OFFSET UNITYSDK_OFFSET(0x13AB4E90)

inline static constexpr unsigned int BEEKOIAABKM_CGIPOPHKGJI_TypeDefinitionIndex = 44147;

class BEEKOIAABKM_CGIPOPHKGJI : public ::System::Object
{
public:
	::MoleMole::FishCameraConfig KGKPEAFMJNE; // 0x10
	::BEEKOIAABKM_IMCCGECNGLN* BKCACJKJKBB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CGIPOPHKGJI__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData EFBHALEPOBC()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CGIPOPHKGJI_EFBHALEPOBC_OFFSET))(this);
	}
};
