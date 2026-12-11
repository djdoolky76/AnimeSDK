#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkGameObj;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Coroutine; }
namespace miHoYo::HYG::Audio::Config { class ListenerAudioConfig_CamStateData; }
namespace miHoYo::HYG::Audio::Config { class ListenerAudioConfig_GeneralListenerConfiguration; }

#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_ASSIGNCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB3EE7E0)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_AWAKE_OFFSET UNITYSDK_OFFSET(0xB3EED90)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_DOCAMLERPMOVEMENT_OFFSET UNITYSDK_OFFSET(0xB3EEA00)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_DOLISTENERMOVEMENT_OFFSET UNITYSDK_OFFSET(0xB3ED310)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_GETCUTSCENECAMPOS_OFFSET UNITYSDK_OFFSET(0xB3EEC70)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_GETLISTENERPOS_OFFSET UNITYSDK_OFFSET(0xB3EE3F0)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_GETTRANSITIONSPEED_OFFSET UNITYSDK_OFFSET(0xB3ECEF0)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_GETVIRTUALLISTENERPOSITION_OFFSET UNITYSDK_OFFSET(0xB3EE270)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB3EE150)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_HANDLEWHENSCENECHANGE_OFFSET UNITYSDK_OFFSET(0xB3EDD10)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_INITIALIZEDATA_OFFSET UNITYSDK_OFFSET(0xB3EEB00)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB3EEF90)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_ONEVENTTRIGGER_OFFSET UNITYSDK_OFFSET(0xB3EF140)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_UPDATEDISTANCEPROBE_OFFSET UNITYSDK_OFFSET(0xB3ED9E0)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB3ED100)
#define MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xB3EE320)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioListenerFollowPlayer_TypeDefinitionIndex = 7451;

	class AudioListenerFollowPlayer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::Audio::AudioListenerFollowPlayer** StaticGet__instance()
		{
			return (::miHoYo::HYG::Audio::AudioListenerFollowPlayer**)Il2CppClass::FromTypeDefinitionIndex(AudioListenerFollowPlayer_TypeDefinitionIndex)->GetStaticField(0xC358, 2);
		}
		::System::Single timer; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* curCamStateName; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* camStateWithValues; // 0x30
		::miHoYo::HYG::Audio::Config::ListenerAudioConfig_GeneralListenerConfiguration* genConfig; // 0x38
		::System::Boolean hasReachedTarget; // 0x40
		::System::Boolean isCutSceneCamera; // 0x41
		::System::Boolean canLog; // 0x42
		::System::Byte _padding1[0x5];
		::UnityEngine::Coroutine* listenerMotion; // 0x48
		::UnityEngine::Vector3 listenerPos; // 0x50
		::System::Boolean needResetProbePos; // 0x5C
		::System::Byte _padding2[0x3];
		::UnityEngine::Vector3 virtualListenerPosition; // 0x60
		::System::Single transProgress; // 0x6C
		::System::Single _timer; // 0x70
		::System::Byte _padding3[0x4];
		::AkGameObj* _akGameObj; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER__CTOR_OFFSET))(this);
		}

		::System::Single GetTransitionSpeed(::System::String* F64ED9382B04CF2F, ::miHoYo::HYG::Audio::Config::ListenerAudioConfig_CamStateData* EBEAA528097E8624)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Audio::Config::ListenerAudioConfig_CamStateData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_GETTRANSITIONSPEED_OFFSET))(this, F64ED9382B04CF2F, EBEAA528097E8624);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_UPDATE_OFFSET))(this);
		}

		::System::Void HandleWhenSceneChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_HANDLEWHENSCENECHANGE_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::AudioListenerFollowPlayer* get_instance()
		{
			return ((::miHoYo::HYG::Audio::AudioListenerFollowPlayer*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_GET_INSTANCE_OFFSET))();
		}

		::UnityEngine::Vector3 GetVirtualListenerPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_GETVIRTUALLISTENERPOSITION_OFFSET))(this);
		}

		::System::Void DoListenerMovement(::System::Boolean B02E1C197D9A337B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_DOLISTENERMOVEMENT_OFFSET))(this, B02E1C197D9A337B);
		}

		::System::Collections::IEnumerator* DoCamLerpMovement(::System::Single AC2B4E828D3541BA, ::System::Single F117D6EABE60D695)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_DOCAMLERPMOVEMENT_OFFSET))(this, AC2B4E828D3541BA, F117D6EABE60D695);
		}

		::System::Void InitializeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_INITIALIZEDATA_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetCutSceneCamPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_GETCUTSCENECAMPOS_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetListenerPos(::System::Single FC5F848A2777F8AC)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_GETLISTENERPOS_OFFSET))(this, FC5F848A2777F8AC);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_AWAKE_OFFSET))(this);
		}

		::System::Void AssignCoroutine(::System::Single E94BB7A930FE5812, ::System::Single E9E8566ED2BD6759)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_ASSIGNCOROUTINE_OFFSET))(this, E94BB7A930FE5812, E9E8566ED2BD6759);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnEventTrigger(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_ONEVENTTRIGGER_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void UpdateDistanceProbe(::System::Boolean B6F03413F86A2F0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOLISTENERFOLLOWPLAYER_UPDATEDISTANCEPROBE_OFFSET))(this, B6F03413F86A2F0C);
		}
	};
}
