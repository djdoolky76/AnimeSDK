#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/DubbingAsset_State.h"

class AkCallbackInfo;
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class AudioPlayCarrierAsset; }

#define MIHOYO_HYG_AUDIO_DUBBINGASSET_ADDCALLBACK_OFFSET UNITYSDK_OFFSET(0xA15DD60)
#define MIHOYO_HYG_AUDIO_DUBBINGASSET_EVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xA15E670)
#define MIHOYO_HYG_AUDIO_DUBBINGASSET_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xA15E5E0)
#define MIHOYO_HYG_AUDIO_DUBBINGASSET_ONPLAYEND_OFFSET UNITYSDK_OFFSET(0xA15E230)
#define MIHOYO_HYG_AUDIO_DUBBINGASSET_PAUSE_OFFSET UNITYSDK_OFFSET(0xA15EDC0)
#define MIHOYO_HYG_AUDIO_DUBBINGASSET_PLAY_OFFSET UNITYSDK_OFFSET(0xA15DF10)
#define MIHOYO_HYG_AUDIO_DUBBINGASSET_RESET_OFFSET UNITYSDK_OFFSET(0xA15EB50)
#define MIHOYO_HYG_AUDIO_DUBBINGASSET_RESUME_OFFSET UNITYSDK_OFFSET(0xA15E440)
#define MIHOYO_HYG_AUDIO_DUBBINGASSET_SETAUDIOOBJ_1_OFFSET UNITYSDK_OFFSET(0xA15EA10)
#define MIHOYO_HYG_AUDIO_DUBBINGASSET_SETAUDIOOBJ_OFFSET UNITYSDK_OFFSET(0xA15DE50)
#define MIHOYO_HYG_AUDIO_DUBBINGASSET_SETDATA_OFFSET UNITYSDK_OFFSET(0xA15E380)
#define MIHOYO_HYG_AUDIO_DUBBINGASSET_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xA15E430)
#define MIHOYO_HYG_AUDIO_DUBBINGASSET_STOP_OFFSET UNITYSDK_OFFSET(0xA15EC40)
#define MIHOYO_HYG_AUDIO_DUBBINGASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xA15DF00)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int DubbingAsset_TypeDefinitionIndex = 23947;

	class DubbingAsset : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* _audioObj; // 0x10
		::System::Action* onPlayEndCB; // 0x18
		::miHoYo::HYG::Audio::AudioPlayCarrierAsset* _playCarrierAsset; // 0x20
		::System::String* relativePath; // 0x28
		::System::String* id; // 0x30
		::System::String* eventName; // 0x38
		::System::UInt32 playingID; // 0x40
		::System::UInt32 _eventID; // 0x44
		::System::UInt32 bankGuid; // 0x48
		::miHoYo::HYG::Audio::DubbingAsset_State _state; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET__CTOR_OFFSET))(this);
		}

		::System::Void AddCallback(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET_ADDCALLBACK_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void SetAudioObj(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET_SETAUDIOOBJ_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 Play()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET_PLAY_OFFSET))(this);
		}

		::System::Void OnPlayEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET_ONPLAYEND_OFFSET))(this);
		}

		::System::Void SetData(::System::String* AE7193F34748BCC2, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET_SETDATA_OFFSET))(this, AE7193F34748BCC2, F3750C4E81B54C2E);
		}

		::System::Void set_eventID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET_SET_EVENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET_RESUME_OFFSET))(this);
		}

		static ::System::Void EventCallback(::System::Object* B59F3FA786374354, ::AkCallbackType F001312809ED3B48, ::AkCallbackInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::Object*, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET_EVENTCALLBACK_OFFSET))(B59F3FA786374354, F001312809ED3B48, B3024CD6CFE45067);
		}

		::System::Void SetAudioObj_1(::miHoYo::HYG::Audio::AudioPlayCarrierAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::AudioPlayCarrierAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET_SETAUDIOOBJ_1_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET_RESET_OFFSET))(this);
		}

		::AKRESULT Stop()
		{
			return ((::AKRESULT(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET_STOP_OFFSET))(this);
		}

		::System::UInt32 get_eventID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET_GET_EVENTID_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DUBBINGASSET_PAUSE_OFFSET))(this);
		}
	};
}
