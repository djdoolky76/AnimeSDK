#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/E1054C314F11D8A1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/EventAsset_State.h"

class AkCallbackInfo;
class AkCallbackManager_EB225E21DD9ADAF2;
class F2586C3CF3F4196E;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class AudioManager; }
namespace miHoYo::HYG::Audio { class AudioPlayCarrierAsset; }
namespace miHoYo::HYG::Audio { class AudioSyncCache; }

#define MIHOYO_HYG_AUDIO_EVENTASSET_ADDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD3BCA60)
#define MIHOYO_HYG_AUDIO_EVENTASSET_APPLYGAMESYNC_OFFSET UNITYSDK_OFFSET(0xD3BA910)
#define MIHOYO_HYG_AUDIO_EVENTASSET_CONTAINSBANK_OFFSET UNITYSDK_OFFSET(0xD3BB1A0)
#define MIHOYO_HYG_AUDIO_EVENTASSET_EVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD3BA3F0)
#define MIHOYO_HYG_AUDIO_EVENTASSET_GETAUDIOOBJ_OFFSET UNITYSDK_OFFSET(0xD3BBD50)
#define MIHOYO_HYG_AUDIO_EVENTASSET_GETREFGAMEOBJ_OFFSET UNITYSDK_OFFSET(0xD3BB3D0)
#define MIHOYO_HYG_AUDIO_EVENTASSET_GET_AKEVENTID_OFFSET UNITYSDK_OFFSET(0xD3B9A00)
#define MIHOYO_HYG_AUDIO_EVENTASSET_GET_ISLOOP_OFFSET UNITYSDK_OFFSET(0xD3B9A50)
#define MIHOYO_HYG_AUDIO_EVENTASSET_GET_PLAYCARRIERASSET_OFFSET UNITYSDK_OFFSET(0xD3BA3E0)
#define MIHOYO_HYG_AUDIO_EVENTASSET_ISAUDIOOBJ_OFFSET UNITYSDK_OFFSET(0xD3BCDD0)
#define MIHOYO_HYG_AUDIO_EVENTASSET_ONALLBANKSREADY_OFFSET UNITYSDK_OFFSET(0xD3B9B40)
#define MIHOYO_HYG_AUDIO_EVENTASSET_ONBANKLOADED_OFFSET UNITYSDK_OFFSET(0xD3BAE00)
#define MIHOYO_HYG_AUDIO_EVENTASSET_ONBANKPREPAREFAILED_OFFSET UNITYSDK_OFFSET(0xD3BAF00)
#define MIHOYO_HYG_AUDIO_EVENTASSET_ONPLAYEND_OFFSET UNITYSDK_OFFSET(0xD3B9A80)
#define MIHOYO_HYG_AUDIO_EVENTASSET_PAUSE_OFFSET UNITYSDK_OFFSET(0xD3BA290)
#define MIHOYO_HYG_AUDIO_EVENTASSET_PLAY_OFFSET UNITYSDK_OFFSET(0xD3B9F60)
#define MIHOYO_HYG_AUDIO_EVENTASSET_PREPAREANDPLAY_OFFSET UNITYSDK_OFFSET(0xD3BC110)
#define MIHOYO_HYG_AUDIO_EVENTASSET_RECORDSETSWITCH_OFFSET UNITYSDK_OFFSET(0xD3BB980)
#define MIHOYO_HYG_AUDIO_EVENTASSET_RELEASEALLBANKS_OFFSET UNITYSDK_OFFSET(0xD3BA0E0)
#define MIHOYO_HYG_AUDIO_EVENTASSET_RESET_OFFSET UNITYSDK_OFFSET(0xD3BCBA0)
#define MIHOYO_HYG_AUDIO_EVENTASSET_RESUME_OFFSET UNITYSDK_OFFSET(0xD3BBFC0)
#define MIHOYO_HYG_AUDIO_EVENTASSET_RETAINALLBANKS_OFFSET UNITYSDK_OFFSET(0xD3B9D80)
#define MIHOYO_HYG_AUDIO_EVENTASSET_SEEK_1_OFFSET UNITYSDK_OFFSET(0xD3BB270)
#define MIHOYO_HYG_AUDIO_EVENTASSET_SEEK_OFFSET UNITYSDK_OFFSET(0xD3BB020)
#define MIHOYO_HYG_AUDIO_EVENTASSET_SETAUDIOOBJ_1_OFFSET UNITYSDK_OFFSET(0xD3BCD20)
#define MIHOYO_HYG_AUDIO_EVENTASSET_SETAUDIOOBJ_OFFSET UNITYSDK_OFFSET(0xD3BB470)
#define MIHOYO_HYG_AUDIO_EVENTASSET_STOPFORCE_OFFSET UNITYSDK_OFFSET(0xD3B9870)
#define MIHOYO_HYG_AUDIO_EVENTASSET_STOP_OFFSET UNITYSDK_OFFSET(0xD3BA790)
#define MIHOYO_HYG_AUDIO_EVENTASSET_TRYRESOLVESWITCHBANK_OFFSET UNITYSDK_OFFSET(0xD3BB610)
#define MIHOYO_HYG_AUDIO_EVENTASSET__CCTOR_OFFSET UNITYSDK_OFFSET(0xD3BB5B0)
#define MIHOYO_HYG_AUDIO_EVENTASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xD3BCB50)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int EventAsset_TypeDefinitionIndex = 18305;

	class EventAsset : public ::System::Object
	{
	public:
		static ::AkCallbackManager_EB225E21DD9ADAF2** StaticGet__eventCallback()
		{
			return (::AkCallbackManager_EB225E21DD9ADAF2**)Il2CppClass::FromTypeDefinitionIndex(EventAsset_TypeDefinitionIndex)->GetStaticField(0x10B38, 2);
		}
		::System::Collections::Generic::List_1<::System::UInt32>* _bankGuids; // 0x10
		::miHoYo::HYG::Audio::AudioPlayCarrierAsset* _playCarrierAsset; // 0x18
		::System::Action_2<::System::Boolean, ::F2586C3CF3F4196E*>* _onBankLoaded; // 0x20
		::System::Action_1<::UnityEngine::GameObject*>* _onBeforePlay; // 0x28
		::UnityEngine::GameObject* _audioObj; // 0x30
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _switchBankGuids; // 0x38
		::System::Action* onPlayEndCB; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::AudioSyncCache*>* _activeSwitches; // 0x48
		::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* _onStartPlay; // 0x50
		::miHoYo::HYG::Audio::EventAsset_State _state; // 0x58
		::System::UInt32 _akEventId; // 0x5C
		::System::UInt32 eventGuid; // 0x60
		::System::UInt32 playingID; // 0x64
		::E1054C314F11D8A1 _wwisePlayingOptions; // 0x68
		::System::Int32 _pendingBankCount; // 0x9C
		::System::Boolean _forceStop; // 0xA0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET__CTOR_OFFSET))(this);
		}

		::AKRESULT StopForce()
		{
			return ((::AKRESULT(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_STOPFORCE_OFFSET))(this);
		}

		::System::Void OnPlayEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_ONPLAYEND_OFFSET))(this);
		}

		::System::Void OnAllBanksReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_ONALLBANKSREADY_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_PAUSE_OFFSET))(this);
		}

		::miHoYo::HYG::Audio::AudioPlayCarrierAsset* get_PlayCarrierAsset()
		{
			return ((::miHoYo::HYG::Audio::AudioPlayCarrierAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_GET_PLAYCARRIERASSET_OFFSET))(this);
		}

		static ::System::Void EventCallback(::System::Object* B59F3FA786374354, ::AkCallbackType F001312809ED3B48, ::AkCallbackInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::Object*, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_EVENTCALLBACK_OFFSET))(B59F3FA786374354, F001312809ED3B48, B3024CD6CFE45067);
		}

		::AKRESULT Stop()
		{
			return ((::AKRESULT(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_STOP_OFFSET))(this);
		}

		::System::Void ApplyGameSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_APPLYGAMESYNC_OFFSET))(this);
		}

		::System::Void OnBankLoaded(::System::Boolean B43ACA30C7AD4716, ::F2586C3CF3F4196E* E75ACC987E9415DD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::F2586C3CF3F4196E*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_ONBANKLOADED_OFFSET))(this, B43ACA30C7AD4716, E75ACC987E9415DD);
		}

		::AKRESULT Seek(::System::Single B3EF09B628A4BDCF, ::System::Boolean F895086EB0B428DC)
		{
			return ((::AKRESULT(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_SEEK_OFFSET))(this, B3EF09B628A4BDCF, F895086EB0B428DC);
		}

		::System::Boolean ContainsBank(::System::UInt32 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_CONTAINSBANK_OFFSET))(this, FACD45542242DFC4);
		}

		::AKRESULT Seek_1(::System::Int32 E9B0D312D0999C8E, ::System::Boolean F895086EB0B428DC)
		{
			return ((::AKRESULT(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_SEEK_1_OFFSET))(this, E9B0D312D0999C8E, F895086EB0B428DC);
		}

		::UnityEngine::GameObject* GetRefGameObj()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_GETREFGAMEOBJ_OFFSET))(this);
		}

		::System::Void ReleaseAllBanks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_RELEASEALLBANKS_OFFSET))(this);
		}

		::System::Void SetAudioObj(::miHoYo::HYG::Audio::AudioPlayCarrierAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::AudioPlayCarrierAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_SETAUDIOOBJ_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Boolean get_isLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_GET_ISLOOP_OFFSET))(this);
		}

		::System::Boolean TryResolveSwitchBank(::miHoYo::HYG::Audio::AudioManager* F95DA8866036AD7F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Audio::AudioManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_TRYRESOLVESWITCHBANK_OFFSET))(this, F95DA8866036AD7F);
		}

		::UnityEngine::GameObject* GetAudioObj(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_GETAUDIOOBJ_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_RESUME_OFFSET))(this);
		}

		::System::Void PrepareAndPlay(::miHoYo::HYG::Audio::AudioPlayCarrierAsset* F5DC0CA0B719963D, ::UnityEngine::GameObject* ACD87A545B888497, ::System::Action_1<::UnityEngine::GameObject*>* A029543E5BCC5D7C, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* FED6C8BDB245CAAE, ::System::Action* AA3A34D3A558ECAE, ::E1054C314F11D8A1 F5661F3C2653238B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::AudioPlayCarrierAsset*, ::UnityEngine::GameObject*, ::System::Action_1<::UnityEngine::GameObject*>*, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>*, ::System::Action*, ::E1054C314F11D8A1))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_PREPAREANDPLAY_OFFSET))(this, F5DC0CA0B719963D, ACD87A545B888497, A029543E5BCC5D7C, FED6C8BDB245CAAE, AA3A34D3A558ECAE, F5661F3C2653238B);
		}

		::System::UInt32 Play()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_PLAY_OFFSET))(this);
		}

		::System::Void RetainAllBanks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_RETAINALLBANKS_OFFSET))(this);
		}

		::System::Void OnBankPrepareFailed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_ONBANKPREPAREFAILED_OFFSET))(this);
		}

		::System::UInt32 get_akEventId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_GET_AKEVENTID_OFFSET))(this);
		}

		::System::Void AddCallback(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_ADDCALLBACK_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_RESET_OFFSET))(this);
		}

		::System::Void RecordSetSwitch(::System::UInt32 AB9B00FB951CB094, ::System::UInt32 A17E87DACC72BBF8)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_RECORDSETSWITCH_OFFSET))(this, AB9B00FB951CB094, A17E87DACC72BBF8);
		}

		::System::Void SetAudioObj_1(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_SETAUDIOOBJ_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsAudioObj(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_EVENTASSET_ISAUDIOOBJ_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
