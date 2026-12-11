#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_DANCEMATCHINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC617790)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int SceneActivityData_DanceMatchInfo_TypeDefinitionIndex = 13496;

	struct alignas(4) SceneActivityData_DanceMatchInfo
	{
		::System::UInt32 LeaderUid; // 0x10
		::System::UInt32 MusicId; // 0x14
		::System::UInt32 Difficulty; // 0x18

		::System::Void _ctor(::System::UInt32 EC41681AE034350C, ::System::UInt32 F97F9096FCB3115B, ::System::UInt32 B5B5722472CFCB48)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_DANCEMATCHINFO__CTOR_OFFSET))(this, EC41681AE034350C, F97F9096FCB3115B, B5B5722472CFCB48);
		}
	};
}
