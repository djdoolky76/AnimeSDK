#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Entities { class BestFriendBoatSpectatorBoostConfig; }
namespace miHoYo::HYG::Entities { class BestFriendBoatingBgmSetting; }

#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_BOARDINGBGM_OFFSET UNITYSDK_OFFSET(0xB320170)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_BOATLAUNCHSFXEVENTGUID_OFFSET UNITYSDK_OFFSET(0xB31FE70)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_BOATSTOPSFXEVENTGUID_OFFSET UNITYSDK_OFFSET(0xB320230)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_EXITBGM_OFFSET UNITYSDK_OFFSET(0xB3201D0)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_FADEINSECONDS_OFFSET UNITYSDK_OFFSET(0xB320240)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_IMPRESSIONBGM_OFFSET UNITYSDK_OFFSET(0xB31FF90)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_LAUNCHBLACKHOLDSECONDS_OFFSET UNITYSDK_OFFSET(0xB31FE80)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_LIGHTHOUSELOOKATPOINT_OFFSET UNITYSDK_OFFSET(0xB31FFF0)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_SPECTATORBOOST_OFFSET UNITYSDK_OFFSET(0xB320250)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_STAYBGM_OFFSET UNITYSDK_OFFSET(0xB31FC60)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB31FCC0)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_LOGINVALIDVALUES_OFFSET UNITYSDK_OFFSET(0xB320010)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB31FE90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BestFriendBoatingConfig_TypeDefinitionIndex = 7145;

	class BestFriendBoatingConfig : public ::System::Object
	{
	public:
		// static const ::System::UInt32 LocalFlowCutSceneId = 0x57; // 0x0
		// static const ::System::Single DefaultFadeInSeconds; // 0x0
		// static const ::System::Single DefaultLaunchBlackHoldSeconds; // 0x0
		::System::Single _fadeInSeconds; // 0x10
		::System::Single _launchBlackHoldSeconds; // 0x14
		::UnityEngine::Vector3 _lightHouseLookAtPoint; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::BestFriendBoatingBgmSetting* _boardingBgm; // 0x28
		::miHoYo::HYG::Entities::BestFriendBoatingBgmSetting* _impressionBgm; // 0x30
		::miHoYo::HYG::Entities::BestFriendBoatingBgmSetting* _stayBgm; // 0x38
		::miHoYo::HYG::Entities::BestFriendBoatingBgmSetting* _exitBgm; // 0x40
		::System::UInt32 _boatLaunchSfxEventGuid; // 0x48
		::System::UInt32 _boatStopSfxEventGuid; // 0x4C
		::miHoYo::HYG::Entities::BestFriendBoatSpectatorBoostConfig* _spectatorBoost; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::BestFriendBoatingBgmSetting* get_StayBgm()
		{
			return ((::miHoYo::HYG::Entities::BestFriendBoatingBgmSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_STAYBGM_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_BoatLaunchSfxEventGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_BOATLAUNCHSFXEVENTGUID_OFFSET))(this);
		}

		::System::Single get_LaunchBlackHoldSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_LAUNCHBLACKHOLDSECONDS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::BestFriendBoatingBgmSetting* get_ImpressionBgm()
		{
			return ((::miHoYo::HYG::Entities::BestFriendBoatingBgmSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_IMPRESSIONBGM_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_LightHouseLookAtPoint()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_LIGHTHOUSELOOKATPOINT_OFFSET))(this);
		}

		::System::Void LogInvalidValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_LOGINVALIDVALUES_OFFSET))(this);
		}

		::System::UInt32 get_BoatStopSfxEventGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_BOATSTOPSFXEVENTGUID_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::BestFriendBoatingBgmSetting* get_BoardingBgm()
		{
			return ((::miHoYo::HYG::Entities::BestFriendBoatingBgmSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_BOARDINGBGM_OFFSET))(this);
		}

		::System::Single get_FadeInSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_FADEINSECONDS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::BestFriendBoatingBgmSetting* get_ExitBgm()
		{
			return ((::miHoYo::HYG::Entities::BestFriendBoatingBgmSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_EXITBGM_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::BestFriendBoatSpectatorBoostConfig* get_SpectatorBoost()
		{
			return ((::miHoYo::HYG::Entities::BestFriendBoatSpectatorBoostConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGCONFIG_GET_SPECTATORBOOST_OFFSET))(this);
		}
	};
}
