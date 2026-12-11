#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AkAudioFormat;
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_ADD_ONENDED_OFFSET UNITYSDK_OFFSET(0xD32DD40)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_DECODESAMPLES_OFFSET UNITYSDK_OFFSET(0xD32D920)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_ENDMANUALFEED_OFFSET UNITYSDK_OFFSET(0xD32ECD0)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xD32E310)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_GET_PLAYINGID_OFFSET UNITYSDK_OFFSET(0xD32ED70)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_INIT_OFFSET UNITYSDK_OFFSET(0xD32E320)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_NOTIFYENDED_OFFSET UNITYSDK_OFFSET(0xD32DFC0)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_ONFORMATCALLBACK_OFFSET UNITYSDK_OFFSET(0xD32E8E0)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_ONSAMPLESCALLBACK_OFFSET UNITYSDK_OFFSET(0xD32E6B0)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_POSTEVENT_OFFSET UNITYSDK_OFFSET(0xD32E100)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_PUSHPCMDATA_OFFSET UNITYSDK_OFFSET(0xD32D5B0)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_READSAMPLES_OFFSET UNITYSDK_OFFSET(0xD32E430)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_REMOVE_ONENDED_OFFSET UNITYSDK_OFFSET(0xD32E090)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_STOP_OFFSET UNITYSDK_OFFSET(0xD32DDB0)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_WRITESAMPLES_OFFSET UNITYSDK_OFFSET(0xD32DAF0)
#define MIHOYO_HYG_AUDIO_TTSAUDIOSESSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD32E2E0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int TtsAudioSession_TypeDefinitionIndex = 18104;

	class TtsAudioSession : public ::System::Object
	{
	public:
		// static const ::System::Int32 RingBufferSeconds = 0xA; // 0x0
		// static const ::System::Int32 DefaultSampleRate = 0x5DC0; // 0x0
		::Il2CppArray<::System::Single>* _ringBuffer; // 0x10
		::System::Action_1<::System::UInt32>* OnEnded; // 0x18
		::System::Object* _lock; // 0x20
		::System::Boolean _isPlaying; // 0x28
		::System::Boolean _pcm16Bit; // 0x29
		::System::Boolean _streamComplete; // 0x2A
		::System::Byte _padding0[0x1];
		::System::Int32 _writePos; // 0x2C
		::System::Int32 _ringCapacity; // 0x30
		::System::Int32 _readPos; // 0x34
		::System::Int32 _sampleRate; // 0x38
		::System::Int32 _availableSamples; // 0x3C
		::System::UInt32 _playingId; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION__CTOR_OFFSET))(this);
		}

		::System::Void PushPcmData(::Il2CppArray<::System::Byte>* F51ABC2C2354E870, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_PUSHPCMDATA_OFFSET))(this, F51ABC2C2354E870, A9B543FB0CE9D405, A766843D968F3F74);
		}

		::System::Void add_OnEnded(::System::Action_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_ADD_ONENDED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_STOP_OFFSET))(this);
		}

		::System::Void remove_OnEnded(::System::Action_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_REMOVE_ONENDED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteSamples(::Il2CppArray<::System::Single>* E30AB60985C503C1, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_WRITESAMPLES_OFFSET))(this, E30AB60985C503C1, A8641AFB2F850245);
		}

		::System::UInt32 PostEvent(::System::UInt32 E3BF4C26ECF49605, ::UnityEngine::GameObject* ACD87A545B888497)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_POSTEVENT_OFFSET))(this, E3BF4C26ECF49605, ACD87A545B888497);
		}

		::System::Void NotifyEnded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_NOTIFYENDED_OFFSET))(this);
		}

		::System::Boolean get_IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_GET_ISPLAYING_OFFSET))(this);
		}

		::System::Void Init(::System::Int32 A0B7F3F5CCCFE5F5, ::System::Boolean FAF5F02FA2C58A11)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_INIT_OFFSET))(this, A0B7F3F5CCCFE5F5, FAF5F02FA2C58A11);
		}

		::System::Int32 ReadSamples(::Il2CppArray<::System::Single>* BBF0633549F8E249, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_READSAMPLES_OFFSET))(this, BBF0633549F8E249, A8641AFB2F850245);
		}

		::System::Boolean OnSamplesCallback(::System::UInt32 E5EBB12700391E00, ::System::UInt32 EB0C25D2BE3D239B, ::Il2CppArray<::System::Single>* E30AB60985C503C1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_ONSAMPLESCALLBACK_OFFSET))(this, E5EBB12700391E00, EB0C25D2BE3D239B, E30AB60985C503C1);
		}

		::System::Void OnFormatCallback(::System::UInt32 E5EBB12700391E00, ::AkAudioFormat* FE25F91B8C8E97FF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::AkAudioFormat*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_ONFORMATCALLBACK_OFFSET))(this, E5EBB12700391E00, FE25F91B8C8E97FF);
		}

		::System::Void EndManualFeed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_ENDMANUALFEED_OFFSET))(this);
		}

		static ::System::Void DecodeSamples(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A3F11AF20836BE20, ::Il2CppArray<::System::Single>* BBF0633549F8E249, ::System::Int32 F14A287CC33C9224)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_DECODESAMPLES_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405, A3F11AF20836BE20, BBF0633549F8E249, F14A287CC33C9224);
		}

		::System::UInt32 get_PlayingId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TTSAUDIOSESSION_GET_PLAYINGID_OFFSET))(this);
		}
	};
}
