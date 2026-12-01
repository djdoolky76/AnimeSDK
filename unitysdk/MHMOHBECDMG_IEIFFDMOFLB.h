#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class MHMOHBECDMG_PAOPFKCBKHF;

#define MHMOHBECDMG_IEIFFDMOFLB_IBDKCHFDNJJ_OFFSET UNITYSDK_OFFSET(0x14F56EA0)
#define MHMOHBECDMG_IEIFFDMOFLB__CTOR_OFFSET UNITYSDK_OFFSET(0x14F56E90)

inline static constexpr unsigned int MHMOHBECDMG_IEIFFDMOFLB_TypeDefinitionIndex = 71015;

class MHMOHBECDMG_IEIFFDMOFLB : public ::System::Object
{
public:
	::MHMOHBECDMG_PAOPFKCBKHF* LDGNLJEMLJP; // 0x10
	::MoleMole::FishCameraConfig KGKPEAFMJNE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IEIFFDMOFLB__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData IBDKCHFDNJJ()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IEIFFDMOFLB_IBDKCHFDNJJ_OFFSET))(this);
	}
};
