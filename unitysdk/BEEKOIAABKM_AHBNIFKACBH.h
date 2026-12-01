#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class BEEKOIAABKM_IMCCGECNGLN;

#define BEEKOIAABKM_AHBNIFKACBH_EIJBMNJFLPF_OFFSET UNITYSDK_OFFSET(0x17DCEDC0)
#define BEEKOIAABKM_AHBNIFKACBH__CTOR_OFFSET UNITYSDK_OFFSET(0x17DCEDB0)

inline static constexpr unsigned int BEEKOIAABKM_AHBNIFKACBH_TypeDefinitionIndex = 44178;

class BEEKOIAABKM_AHBNIFKACBH : public ::System::Object
{
public:
	::MoleMole::FishCameraConfig KGKPEAFMJNE; // 0x10
	::BEEKOIAABKM_IMCCGECNGLN* FKJKLFMLNDC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_AHBNIFKACBH__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData EIJBMNJFLPF()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_AHBNIFKACBH_EIJBMNJFLPF_OFFSET))(this);
	}
};
