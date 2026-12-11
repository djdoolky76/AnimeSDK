#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcDiaryCardSize.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class DiaryStringEffectPair; }
namespace miHoYo::HYG { class NpcDiaryContentData; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_NPCDIARYENTRYDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0x8DB4530)
#define MIHOYO_HYG_NPCDIARYENTRYDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8DB4380)
#define MIHOYO_HYG_NPCDIARYENTRYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8DB45E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcDiaryEntryData_TypeDefinitionIndex = 21287;

	class NpcDiaryEntryData : public ::System::Object
	{
	public:
		::System::UInt32 unlockIndex; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* note; // 0x18
		::System::UInt32 typeId; // 0x20
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::Localization::TextMapContent* title; // 0x28
		::miHoYo::HYG::NpcDiaryContentData* content; // 0x30
		::miHoYo::HYG::NpcDiaryCardSize cardSize; // 0x38
		::System::Byte _padding2[0x4];
		::System::String* photoAlias; // 0x40
		::System::UInt32 npcTrackerId; // 0x48
		::System::UInt32 npcTrackerGoal; // 0x4C
		::System::UInt32 delaySec; // 0x50
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::DiaryStringEffectPair*>* effects; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYENTRYDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYENTRYDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYENTRYDATA_GET_DESC_OFFSET))(this);
		}
	};
}
