#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcDiaryPhotoReviewStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcDiaryRecorderType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcDiaryEntryData; }

#define MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYDIARYENTRYRUNTIMEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D1CC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule_StarBayDiaryEntryRuntimeData_TypeDefinitionIndex = 23773;

	class CompanionStarModule_StarBayDiaryEntryRuntimeData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* selectedSegmentIds; // 0x10
		::System::String* fileKey; // 0x18
		::miHoYo::HYG::NpcDiaryEntryData* entryCfg; // 0x20
		::System::UInt32 typeId; // 0x28
		::miHoYo::HYG::NpcDiaryRecorderType recorderType; // 0x2C
		::System::UInt32 npcId; // 0x30
		::System::Boolean hasPhoto; // 0x34
		::System::Byte _padding0[0x3];
		::System::Int64 unlockTimestamp; // 0x38
		::Proto::NpcDiaryPhotoReviewStatus photoReviewStatus; // 0x40
		::System::UInt32 unlockIndex; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYDIARYENTRYRUNTIMEDATA__CTOR_OFFSET))(this);
		}
	};
}
