#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"
#include "unitysdk/miHoYo/HYG/SettingModule.h"

namespace miHoYo::HYG { class PlayerSettingsConfig; }

#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_APPLYAUDIOENTRY_OFFSET UNITYSDK_OFFSET(0xB6DE8E0)
#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_GET_ACCOUNTCONFIG_OFFSET UNITYSDK_OFFSET(0xB6DE800)
#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_GET_AUDIOCONFIG_OFFSET UNITYSDK_OFFSET(0xB6DE7F0)
#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_GET_GAMEPLAYCONFIG_OFFSET UNITYSDK_OFFSET(0xB6DEB50)
#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_GET_GRAPHICSCONFIG_OFFSET UNITYSDK_OFFSET(0xB6DE690)
#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_GET_LOCALIZATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xB6DE740)
#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_INITAPPLY_OFFSET UNITYSDK_OFFSET(0xB6DE360)
#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_INITCONFIG_OFFSET UNITYSDK_OFFSET(0xB6DDD90)
#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_INITGAMEPLAYSETTING_OFFSET UNITYSDK_OFFSET(0xB6DDCE0)
#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xB6DE6A0)
#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_INTERNALAPPLY_OFFSET UNITYSDK_OFFSET(0xB6DE430)
#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_RELOAD_OFFSET UNITYSDK_OFFSET(0xB6DE820)
#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_SAVE_OFFSET UNITYSDK_OFFSET(0xB6DE750)
#define MIHOYO_HYG_GAMEPLAYSETTINGSMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6DE810)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameplaySettingsModule_TypeDefinitionIndex = 8417;

	class GameplaySettingsModule : public ::miHoYo::HYG::SettingModule
	{
	public:
		// static const ::System::String* CfgGameplay; // 0x0
		// static const ::System::String* CfgAudio; // 0x0
		// static const ::System::String* CfgLocalization; // 0x0
		// static const ::System::String* CfgAccount; // 0x0
		::miHoYo::HYG::PlayerSettingsConfig* _audioConfig; // 0x10
		::miHoYo::HYG::PlayerSettingsConfig* _localizationConfig; // 0x18
		::miHoYo::HYG::PlayerSettingsConfig* _accountConfig; // 0x20
		::miHoYo::HYG::PlayerSettingsConfig* _graphicsConfig; // 0x28
		::miHoYo::HYG::PlayerSettingsConfig* _gameplayConfig; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE__CTOR_OFFSET))(this);
		}

		::System::Void InitGameplaySetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_INITGAMEPLAYSETTING_OFFSET))(this);
		}

		::System::Void InitApply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_INITAPPLY_OFFSET))(this);
		}

		::miHoYo::HYG::PlayerSettingsConfig* get_GraphicsConfig()
		{
			return ((::miHoYo::HYG::PlayerSettingsConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_GET_GRAPHICSCONFIG_OFFSET))(this);
		}

		::System::Void InternalApply(::miHoYo::HYG::PlayerSettingsConfig* F1C00292D877F2F2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlayerSettingsConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_INTERNALAPPLY_OFFSET))(this, F1C00292D877F2F2);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_INIT_OFFSET))(this);
		}

		::miHoYo::HYG::PlayerSettingsConfig* get_LocalizationConfig()
		{
			return ((::miHoYo::HYG::PlayerSettingsConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_GET_LOCALIZATIONCONFIG_OFFSET))(this);
		}

		::System::Void Save()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_SAVE_OFFSET))(this);
		}

		::miHoYo::HYG::PlayerSettingsConfig* get_AudioConfig()
		{
			return ((::miHoYo::HYG::PlayerSettingsConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_GET_AUDIOCONFIG_OFFSET))(this);
		}

		::System::Void InitConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_INITCONFIG_OFFSET))(this);
		}

		::miHoYo::HYG::PlayerSettingsConfig* get_AccountConfig()
		{
			return ((::miHoYo::HYG::PlayerSettingsConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_GET_ACCOUNTCONFIG_OFFSET))(this);
		}

		::System::Void Reload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_RELOAD_OFFSET))(this);
		}

		::System::Void ApplyAudioEntry(::miHoYo::HYG::ESettingEntryType A43D85EA947F8214)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_APPLYAUDIOENTRY_OFFSET))(this, A43D85EA947F8214);
		}

		::miHoYo::HYG::PlayerSettingsConfig* get_GameplayConfig()
		{
			return ((::miHoYo::HYG::PlayerSettingsConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYSETTINGSMODULE_GET_GAMEPLAYCONFIG_OFFSET))(this);
		}
	};
}
