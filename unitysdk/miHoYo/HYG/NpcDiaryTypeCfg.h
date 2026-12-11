#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcDiaryRecorderType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_NPCDIARYTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8E2BDC0)
#define MIHOYO_HYG_NPCDIARYTYPECFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x8E2BD10)
#define MIHOYO_HYG_NPCDIARYTYPECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x8E2BE60)
#define MIHOYO_HYG_NPCDIARYTYPECFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0x8E2BB30)
#define MIHOYO_HYG_NPCDIARYTYPECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E2BBB0)
#define MIHOYO_HYG_NPCDIARYTYPECFG_SET_ID_OFFSET UNITYSDK_OFFSET(0x8E2BB50)
#define MIHOYO_HYG_NPCDIARYTYPECFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8E2BB60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcDiaryTypeCfg_TypeDefinitionIndex = 21468;

	class NpcDiaryTypeCfg : public ::System::Object
	{
	public:
		::System::UInt32 typeId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* note; // 0x18
		::miHoYo::HYG::Localization::TextMapContent* displayName; // 0x20
		::miHoYo::HYG::NpcDiaryRecorderType recorderType; // 0x28
		::System::Int32 styleStateId; // 0x2C
		::miHoYo::HYG::Localization::TextMapContent* unlockTip; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYTYPECFG__CTOR_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYTYPECFG_GET_KEY_OFFSET))(this);
		}

		::System::Void set_id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYTYPECFG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYTYPECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYTYPECFG_GET_DESC_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYTYPECFG_GET_ID_OFFSET))(this);
		}
	};
}
