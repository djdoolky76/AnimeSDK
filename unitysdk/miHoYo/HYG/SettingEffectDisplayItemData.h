#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_SETTINGEFFECTDISPLAYITEMDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x888E050)
#define MIHOYO_HYG_SETTINGEFFECTDISPLAYITEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x888E160)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingEffectDisplayItemData_TypeDefinitionIndex = 19491;

	class SettingEffectDisplayItemData : public ::System::Object
	{
	public:
		::System::String* imagePath; // 0x10
		::miHoYo::HYG::Localization::TextMapContent* textMapContent; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGEFFECTDISPLAYITEMDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGEFFECTDISPLAYITEMDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
