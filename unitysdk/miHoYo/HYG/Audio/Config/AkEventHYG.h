#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/AkEventHYG_ActionOnEventType.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class EventAsset; }

#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_AWAKE_OFFSET UNITYSDK_OFFSET(0xD0167E0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_ISVALID_OFFSET UNITYSDK_OFFSET(0xD015D30)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD016890)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD016950)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD016740)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD016580)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_PLAYSOUND_OFFSET UNITYSDK_OFFSET(0xD016090)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_SETGAMEOBJECTRADIUSFROMTHEOTHER_OFFSET UNITYSDK_OFFSET(0xD015DE0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_SETGAMEOBJECTRADIUS_OFFSET UNITYSDK_OFFSET(0xD015ED0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_START_OFFSET UNITYSDK_OFFSET(0xD016A10)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_STOPSOUND_OFFSET UNITYSDK_OFFSET(0xD015AF0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_UPDATEDEFAULTINFO_OFFSET UNITYSDK_OFFSET(0xD016640)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_UPDATE_OFFSET UNITYSDK_OFFSET(0xD015A30)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG__CTOR_OFFSET UNITYSDK_OFFSET(0xD015AD0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG__PLAYSOUND_B__6_0_OFFSET UNITYSDK_OFFSET(0xD016630)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG__PLAYSOUND_B__6_1_OFFSET UNITYSDK_OFFSET(0xD016710)
#define MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG__PLAYSOUND_B__6_2_OFFSET UNITYSDK_OFFSET(0xD016570)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AkEventHYG_TypeDefinitionIndex = 1719;

	class AkEventHYG : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Audio::Config::AkEventHYG_ActionOnEventType actionType; // 0x20
		::System::UInt32 eventGuid; // 0x24
		::System::Boolean bDoNotStop; // 0x28
		::System::Byte _padding0[0x7];
		::UnityEngine::GameObject* _carrierObj; // 0x30
		::System::UInt32 _playingID; // 0x38
		::System::Boolean useAkRadial; // 0x3C
		::System::Byte _padding1[0x3];
		::System::Single outerRadius; // 0x40
		::System::Single innerRadius; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_UPDATE_OFFSET))(this);
		}

		::System::Void StopSound()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_STOPSOUND_OFFSET))(this);
		}

		::System::Void SetGameObjectRadiusFromTheOther(::System::Single FF53862A543FF05D, ::System::Single ED088B34DE29614E, ::System::Boolean AA63015C3FDB6F21)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_SETGAMEOBJECTRADIUSFROMTHEOTHER_OFFSET))(this, FF53862A543FF05D, ED088B34DE29614E, AA63015C3FDB6F21);
		}

		::System::Void PlaySound()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_PLAYSOUND_OFFSET))(this);
		}

		::System::Void _PlaySound_b__6_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG__PLAYSOUND_B__6_2_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_ONENABLE_OFFSET))(this);
		}

		::System::Void _PlaySound_b__6_0(::UnityEngine::GameObject* ACD87A545B888497)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG__PLAYSOUND_B__6_0_OFFSET))(this, ACD87A545B888497);
		}

		::System::Void UpdateDefaultInfo(::System::Single FF53862A543FF05D, ::System::Single ED088B34DE29614E, ::System::UInt32 F477890BA7FEDA18)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_UPDATEDEFAULTINFO_OFFSET))(this, FF53862A543FF05D, ED088B34DE29614E, F477890BA7FEDA18);
		}

		::System::Boolean IsValid(::System::UInt32 F587995595C81441)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_ISVALID_OFFSET))(this, F587995595C81441);
		}

		::System::Void _PlaySound_b__6_1(::miHoYo::HYG::Audio::EventAsset* E01AE2545775F049)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG__PLAYSOUND_B__6_1_OFFSET))(this, E01AE2545775F049);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetGameObjectRadius()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_SETGAMEOBJECTRADIUS_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKEVENTHYG_START_OFFSET))(this);
		}
	};
}
