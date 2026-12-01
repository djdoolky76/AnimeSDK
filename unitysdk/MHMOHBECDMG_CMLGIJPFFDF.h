#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class MHMOHBECDMG_PAOPFKCBKHF;

#define MHMOHBECDMG_CMLGIJPFFDF_KMENAIKPMHM_OFFSET UNITYSDK_OFFSET(0x131FC870)
#define MHMOHBECDMG_CMLGIJPFFDF__CTOR_OFFSET UNITYSDK_OFFSET(0x131FC860)

inline static constexpr unsigned int MHMOHBECDMG_CMLGIJPFFDF_TypeDefinitionIndex = 71010;

class MHMOHBECDMG_CMLGIJPFFDF : public ::System::Object
{
public:
	::MoleMole::FishCameraConfig KGKPEAFMJNE; // 0x10
	::MHMOHBECDMG_PAOPFKCBKHF* JBGHAMLKEOG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_CMLGIJPFFDF__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData KMENAIKPMHM()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_CMLGIJPFFDF_KMENAIKPMHM_OFFSET))(this);
	}
};
