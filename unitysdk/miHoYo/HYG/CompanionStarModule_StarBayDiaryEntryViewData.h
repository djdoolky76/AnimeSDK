#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CompanionStarModule_StarBayDiaryEntryRedPointState.h"

namespace System { class String; }

#define MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYDIARYENTRYVIEWDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D1CA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule_StarBayDiaryEntryViewData_TypeDefinitionIndex = 23771;

	class CompanionStarModule_StarBayDiaryEntryViewData : public ::System::Object
	{
	public:
		::System::String* fileKey; // 0x10
		::System::UInt32 npcId; // 0x18
		::miHoYo::HYG::CompanionStarModule_StarBayDiaryEntryRedPointState entryRedPointState; // 0x1C
		::System::Int64 unlockTimestamp; // 0x20
		::System::UInt32 unlockIndex; // 0x28
		::System::Boolean trackerComplete; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt32 trackerCurrentCount; // 0x30
		::System::Int32 photoReviewStatus; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYDIARYENTRYVIEWDATA__CTOR_OFFSET))(this);
		}
	};
}
