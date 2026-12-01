#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class MHMOHBECDMG_PAOPFKCBKHF;

#define MHMOHBECDMG_MMDPFKKENAI_EBAPMPIFPGB_OFFSET UNITYSDK_OFFSET(0x1D9FA7E0)
#define MHMOHBECDMG_MMDPFKKENAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9FA7D0)

inline static constexpr unsigned int MHMOHBECDMG_MMDPFKKENAI_TypeDefinitionIndex = 70998;

class MHMOHBECDMG_MMDPFKKENAI : public ::System::Object
{
public:
	::MoleMole::FishCameraConfig GOGJODBCPHH; // 0x10
	::MoleMole::FishCameraConfig LFNGCGMMHGK; // 0x38
	::MHMOHBECDMG_PAOPFKCBKHF* PCKOJPOKLJO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_MMDPFKKENAI__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData EBAPMPIFPGB()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_MMDPFKKENAI_EBAPMPIFPGB_OFFSET))(this);
	}
};
