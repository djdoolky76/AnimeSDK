#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class BEEKOIAABKM_IMCCGECNGLN;

#define BEEKOIAABKM_FLDOJKFIBHN_EBAPMPIFPGB_OFFSET UNITYSDK_OFFSET(0x19968A20)
#define BEEKOIAABKM_FLDOJKFIBHN__CTOR_OFFSET UNITYSDK_OFFSET(0x19968A10)

inline static constexpr unsigned int BEEKOIAABKM_FLDOJKFIBHN_TypeDefinitionIndex = 44183;

class BEEKOIAABKM_FLDOJKFIBHN : public ::System::Object
{
public:
	::MoleMole::FishCameraConfig GOGJODBCPHH; // 0x10
	::BEEKOIAABKM_IMCCGECNGLN* PCKOJPOKLJO; // 0x38
	::MoleMole::FishCameraConfig LFNGCGMMHGK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_FLDOJKFIBHN__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData EBAPMPIFPGB()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_FLDOJKFIBHN_EBAPMPIFPGB_OFFSET))(this);
	}
};
