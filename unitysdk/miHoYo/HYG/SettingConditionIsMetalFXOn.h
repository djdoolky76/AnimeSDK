#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONISMETALFXON_CLEAR_OFFSET UNITYSDK_OFFSET(0x9C5E950)
#define MIHOYO_HYG_SETTINGCONDITIONISMETALFXON_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C5E850)
#define MIHOYO_HYG_SETTINGCONDITIONISMETALFXON_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9C5E9F0)
#define MIHOYO_HYG_SETTINGCONDITIONISMETALFXON__CTOR_OFFSET UNITYSDK_OFFSET(0x9C5E840)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionIsMetalFXOn_TypeDefinitionIndex = 22641;

	class SettingConditionIsMetalFXOn : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISMETALFXON__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISMETALFXON_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISMETALFXON_CLEAR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISMETALFXON_REFRESHIMPL_OFFSET))(this);
		}
	};
}
