#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Tutorial { class TutorialTrackingPointDataBase; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD384670)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD384660)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTrackingPointEntry_TypeDefinitionIndex = 18224;

	class TutorialTrackingPointEntry : public ::System::Object
	{
	public:
		::System::UInt32 trackingPointId; // 0x10
		::System::Int32 pendingTriggerFrames; // 0x14
		::System::Int32 delayTriggerFrames; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Tutorial::TutorialTrackingPointDataBase* trackingData; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
