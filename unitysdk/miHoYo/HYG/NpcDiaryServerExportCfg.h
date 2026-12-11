#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class NpcDiaryEntryData; }

#define MIHOYO_HYG_NPCDIARYSERVEREXPORTCFG_FROMENTRY_OFFSET UNITYSDK_OFFSET(0xA1C4FC0)
#define MIHOYO_HYG_NPCDIARYSERVEREXPORTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA1C50F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcDiaryServerExportCfg_TypeDefinitionIndex = 24117;

	class NpcDiaryServerExportCfg : public ::System::Object
	{
	public:
		::System::UInt32 unlockIndex; // 0x10
		::System::UInt32 npcTrackerId; // 0x14
		::System::UInt32 npcTrackerGoal; // 0x18
		::System::UInt32 typeId; // 0x1C
		::System::String* photoAlias; // 0x20
		::System::UInt32 delaySec; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYSERVEREXPORTCFG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::NpcDiaryServerExportCfg* FromEntry(::miHoYo::HYG::NpcDiaryEntryData* A01AB0D7C9C0C53B)
		{
			return ((::miHoYo::HYG::NpcDiaryServerExportCfg*(*)(::miHoYo::HYG::NpcDiaryEntryData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYSERVEREXPORTCFG_FROMENTRY_OFFSET))(A01AB0D7C9C0C53B);
		}
	};
}
