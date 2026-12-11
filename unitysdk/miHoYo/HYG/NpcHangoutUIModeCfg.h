#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcHangoutUIContentMode.h"
#include "unitysdk/miHoYo/HYG/NpcHangoutUITextArgSource.h"
#include "unitysdk/miHoYo/HYG/NpcHangoutUITitleMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_NPCHANGOUTUIMODECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xC3B33A0)
#define MIHOYO_HYG_NPCHANGOUTUIMODECFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC3B3300)
#define MIHOYO_HYG_NPCHANGOUTUIMODECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0xC3B3600)
#define MIHOYO_HYG_NPCHANGOUTUIMODECFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xC3B3380)
#define MIHOYO_HYG_NPCHANGOUTUIMODECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3B3440)
#define MIHOYO_HYG_NPCHANGOUTUIMODECFG_SET_ID_OFFSET UNITYSDK_OFFSET(0xC3B3610)
#define MIHOYO_HYG_NPCHANGOUTUIMODECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC3B3150)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcHangoutUIModeCfg_TypeDefinitionIndex = 12646;

	class NpcHangoutUIModeCfg : public ::System::Object
	{
	public:
		::System::UInt32 uiModeId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* name; // 0x18
		::miHoYo::HYG::NpcHangoutUITitleMode titleMode; // 0x20
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::Localization::TextMapContent* titleText; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcHangoutUITextArgSource>* titleFormatArgs; // 0x30
		::miHoYo::HYG::NpcHangoutUIContentMode contentMode; // 0x38
		::System::Byte _padding2[0x4];
		::miHoYo::HYG::Localization::TextMapContent* contentText; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcHangoutUITextArgSource>* contentFormatArgs; // 0x48
		::System::Boolean showButton; // 0x50
		::System::Byte _padding3[0x7];
		::miHoYo::HYG::Localization::TextMapContent* buttonText; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTUIMODECFG__CTOR_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTUIMODECFG_GET_DESC_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTUIMODECFG_GET_KEY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTUIMODECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTUIMODECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTUIMODECFG_GET_ID_OFFSET))(this);
		}

		::System::Void set_id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTUIMODECFG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
