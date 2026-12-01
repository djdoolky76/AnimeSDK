#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class MHMOHBECDMG_PAOPFKCBKHF;

#define MHMOHBECDMG_EPPAHECIGJO_JEDDFDJPNJP_OFFSET UNITYSDK_OFFSET(0x1230FEF0)
#define MHMOHBECDMG_EPPAHECIGJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1230FEE0)

inline static constexpr unsigned int MHMOHBECDMG_EPPAHECIGJO_TypeDefinitionIndex = 71018;

class MHMOHBECDMG_EPPAHECIGJO : public ::System::Object
{
public:
	::MoleMole::FishCameraConfig KGKPEAFMJNE; // 0x10
	::MHMOHBECDMG_PAOPFKCBKHF* JOKIHLJDNPP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_EPPAHECIGJO__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData JEDDFDJPNJP()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_EPPAHECIGJO_JEDDFDJPNJP_OFFSET))(this);
	}
};
