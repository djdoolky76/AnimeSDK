#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class BEEKOIAABKM_IMCCGECNGLN;

#define BEEKOIAABKM_DOJKGCKAEDI_JEDDFDJPNJP_OFFSET UNITYSDK_OFFSET(0x14000B70)
#define BEEKOIAABKM_DOJKGCKAEDI__CTOR_OFFSET UNITYSDK_OFFSET(0x14000B60)

inline static constexpr unsigned int BEEKOIAABKM_DOJKGCKAEDI_TypeDefinitionIndex = 44158;

class BEEKOIAABKM_DOJKGCKAEDI : public ::System::Object
{
public:
	::MoleMole::FishCameraConfig KGKPEAFMJNE; // 0x10
	::BEEKOIAABKM_IMCCGECNGLN* JOKIHLJDNPP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DOJKGCKAEDI__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData JEDDFDJPNJP()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DOJKGCKAEDI_JEDDFDJPNJP_OFFSET))(this);
	}
};
