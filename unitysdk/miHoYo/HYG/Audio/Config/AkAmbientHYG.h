#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/AkAmbientHYG_ActionOnEventType.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/AkAmbientHYG_PositionType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Audio { class EventAsset; }

#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_AWAKE_OFFSET UNITYSDK_OFFSET(0xC83EB60)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ISLARGEMODE_OFFSET UNITYSDK_OFFSET(0xC83F8E0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ISMULTIPOSITION_OFFSET UNITYSDK_OFFSET(0xC83F790)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ISVALID_OFFSET UNITYSDK_OFFSET(0xC83F6D0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC83FA30)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC8403A0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC83F830)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC83F980)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_PLAYSOUND_OFFSET UNITYSDK_OFFSET(0xC83EC10)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_SETGAMEOBJECTRADIUS_OFFSET UNITYSDK_OFFSET(0xC8401E0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_START_OFFSET UNITYSDK_OFFSET(0xC83FAF0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_STOPSOUND_OFFSET UNITYSDK_OFFSET(0xC83F2A0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG__CTOR_OFFSET UNITYSDK_OFFSET(0xC83FBA0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG__PLAYSOUND_B__9_1_OFFSET UNITYSDK_OFFSET(0xC83FBD0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG__PLAYSOUND_B__9_2_OFFSET UNITYSDK_OFFSET(0xC83F8D0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG__PLAYSOUND_B__9_3_OFFSET UNITYSDK_OFFSET(0xC83F780)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AkAmbientHYG_TypeDefinitionIndex = 14512;

	class AkAmbientHYG : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Audio::Config::AkAmbientHYG_ActionOnEventType actionType; // 0x20
		::System::UInt32 eventGuid; // 0x24
		::miHoYo::HYG::Audio::Config::AkAmbientHYG_PositionType typeLabel; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* _carrierObj; // 0x30
		::System::UInt32 _playingID; // 0x38
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* largeModeList; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* multiPositionList; // 0x48
		::System::Boolean useAkRadial; // 0x50
		::System::Byte _padding2[0x3];
		::System::Single outerRadius; // 0x54
		::System::Single innerRadius; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_AWAKE_OFFSET))(this);
		}

		::System::Void StopSound()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_STOPSOUND_OFFSET))(this);
		}

		::System::Void _PlaySound_b__9_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG__PLAYSOUND_B__9_3_OFFSET))(this);
		}

		::System::Boolean IsValid(::System::UInt32 F587995595C81441)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ISVALID_OFFSET))(this, F587995595C81441);
		}

		::System::Boolean IsMultiPosition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ISMULTIPOSITION_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void _PlaySound_b__9_2(::miHoYo::HYG::Audio::EventAsset* E01AE2545775F049)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG__PLAYSOUND_B__9_2_OFFSET))(this, E01AE2545775F049);
		}

		::System::Boolean IsLargeMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ISLARGEMODE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ONDESTROY_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_START_OFFSET))(this);
		}

		::System::Void PlaySound()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_PLAYSOUND_OFFSET))(this);
		}

		::System::Void _PlaySound_b__9_1(::UnityEngine::GameObject* ACD87A545B888497)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG__PLAYSOUND_B__9_1_OFFSET))(this, ACD87A545B888497);
		}

		::System::Void SetGameObjectRadius()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_SETGAMEOBJECTRADIUS_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_ONDISABLE_OFFSET))(this);
		}
	};
}
