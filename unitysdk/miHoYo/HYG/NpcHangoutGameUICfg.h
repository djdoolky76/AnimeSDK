#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcHangoutUITextArgSource.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcHangoutUIStageModeEntry; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_NPCHANGOUTGAMEUICFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB6F8D80)
#define MIHOYO_HYG_NPCHANGOUTGAMEUICFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xB6F8940)
#define MIHOYO_HYG_NPCHANGOUTGAMEUICFG_GET_ID_OFFSET UNITYSDK_OFFSET(0xB6F8A20)
#define MIHOYO_HYG_NPCHANGOUTGAMEUICFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xB6F89F0)
#define MIHOYO_HYG_NPCHANGOUTGAMEUICFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB6F8A30)
#define MIHOYO_HYG_NPCHANGOUTGAMEUICFG_SET_ID_OFFSET UNITYSDK_OFFSET(0xB6F8A10)
#define MIHOYO_HYG_NPCHANGOUTGAMEUICFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB6F8BD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcHangoutGameUICfg_TypeDefinitionIndex = 8463;

	class NpcHangoutGameUICfg : public ::System::Object
	{
	public:
		::System::UInt32 hangoutId; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Localization::TextMapContent* name; // 0x18
		::System::String* featureIcon; // 0x20
		::miHoYo::HYG::Localization::TextMapContent* startTipTitleText; // 0x28
		::miHoYo::HYG::Localization::TextMapContent* startTipDetailText; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcHangoutUITextArgSource>* startTipDetailFormatArgs; // 0x38
		::miHoYo::HYG::Localization::TextMapContent* completeTipTitleText; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcHangoutUIStageModeEntry*>* stageModes; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTGAMEUICFG__CTOR_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTGAMEUICFG_GET_DESC_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTGAMEUICFG_GET_KEY_OFFSET))(this);
		}

		::System::Void set_id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTGAMEUICFG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTGAMEUICFG_GET_ID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTGAMEUICFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTGAMEUICFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
