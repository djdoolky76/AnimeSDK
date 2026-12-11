#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ESettingDetailType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class SettingEffectDisplayItemData; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_SETTINGDETAILDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3F1D30)
#define MIHOYO_HYG_SETTINGDETAILDATA_ISDIALOG_OFFSET UNITYSDK_OFFSET(0xD3F1A40)
#define MIHOYO_HYG_SETTINGDETAILDATA_ISTIPS_OFFSET UNITYSDK_OFFSET(0xD3F1C90)
#define MIHOYO_HYG_SETTINGDETAILDATA_USECUSTOMTITLE_OFFSET UNITYSDK_OFFSET(0xD3F1BF0)
#define MIHOYO_HYG_SETTINGDETAILDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD3F1AE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingDetailData_TypeDefinitionIndex = 18378;

	class SettingDetailData : public ::System::Object
	{
	public:
		::miHoYo::HYG::ESettingDetailType detailType; // 0x10
		::System::Boolean useEntryTitle; // 0x14
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Localization::TextMapContent* titleTextMapContent; // 0x18
		::miHoYo::HYG::Localization::TextMapContent* contentTextMapContent; // 0x20
		::miHoYo::HYG::Localization::TextMapContent* illustrateTextMapContent; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::SettingEffectDisplayItemData*>* effectItems; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGDETAILDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean IsDialog()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGDETAILDATA_ISDIALOG_OFFSET))(this);
		}

		::System::Boolean UseCustomTitle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGDETAILDATA_USECUSTOMTITLE_OFFSET))(this);
		}

		::System::Boolean IsTips()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGDETAILDATA_ISTIPS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGDETAILDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
