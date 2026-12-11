#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/AkCurveInterpolation.h"
#include "unitysdk/AkTimelineEventPlayableBehavior_Actions.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class AkCallbackInfo;
namespace AK::Wwise { class Event; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_CALLBACKHANDLER_OFFSET UNITYSDK_OFFSET(0x6192B20)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_CHECKFORFADEINFADEOUT_OFFSET UNITYSDK_OFFSET(0x6192950)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_CHECKFORFADEOUT_OFFSET UNITYSDK_OFFSET(0x6192A80)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_GETPROPORTIONALTIME_OFFSET UNITYSDK_OFFSET(0x6192D30)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_GET_EVENTISPLAYING_OFFSET UNITYSDK_OFFSET(0x6192F10)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_ISSCRUBBING_OFFSET UNITYSDK_OFFSET(0x6194330)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x61949A0)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x6194460)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_PLAYEVENT_OFFSET UNITYSDK_OFFSET(0x6193C10)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_POSTEVENT_OFFSET UNITYSDK_OFFSET(0x6195070)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x6194B40)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_PRINTINFO_OFFSET UNITYSDK_OFFSET(0x6193640)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x6192F20)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_RETRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0x6193DA0)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_SEEKTOTIME_OFFSET UNITYSDK_OFFSET(0x6193CD0)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_SHOULDPLAY_OFFSET UNITYSDK_OFFSET(0x61947A0)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_STOPEVENT_OFFSET UNITYSDK_OFFSET(0x6192C90)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_TRIGGERFADEIN_OFFSET UNITYSDK_OFFSET(0x6194160)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR_TRIGGERFADEOUT_OFFSET UNITYSDK_OFFSET(0x6193FB0)
#define AKTIMELINEEVENTPLAYABLEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x6194320)

inline static constexpr unsigned int AkTimelineEventPlayableBehavior_TypeDefinitionIndex = 61384;

class AkTimelineEventPlayableBehavior : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	// static const ::System::UInt32 CallbackFlags = 0x9; // 0x0
	// static const ::System::Int32 scrubPlaybackLengthMs = 0x64; // 0x0
	// static const ::System::Single alph; // 0x0
	::AK::Wwise::Event* akEvent; // 0x10
	::UnityEngine::GameObject* eventObject; // 0x18
	::System::Single blendInDuration; // 0x20
	::AkTimelineEventPlayableBehavior_Actions requiredActions; // 0x24
	::System::Boolean StopEventAtClipEnd; // 0x28
	::System::Boolean PrintDebugInformation; // 0x29
	::System::Boolean retriggerEvent; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Single eventDurationMax; // 0x2C
	::System::Single blendOutDuration; // 0x30
	::System::Single easeOutDuration; // 0x34
	::AkCurveInterpolation blendInCurve; // 0x38
	::AkCurveInterpolation blendOutCurve; // 0x3C
	::System::Single previousEventStartTime; // 0x40
	::System::Single currentDuration; // 0x44
	::System::UInt32 playingId; // 0x48
	::System::Single easeInDuration; // 0x4C
	::System::Single currentDurationProportion; // 0x50
	::System::Single eventDurationMin; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR__CTOR_OFFSET))(this);
	}

	::System::Void CheckForFadeInFadeOut(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_CHECKFORFADEINFADEOUT_OFFSET))(this, E24F2F5AE57FDDE6);
	}

	::System::Void CallbackHandler(::System::Object* B11D234677F55D99, ::AkCallbackType A2D861CDD26722FF, ::AkCallbackInfo* AEE84659530D8054)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_CALLBACKHANDLER_OFFSET))(this, B11D234677F55D99, A2D861CDD26722FF, AEE84659530D8054);
	}

	::System::Single GetProportionalTime(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_GETPROPORTIONALTIME_OFFSET))(this, E24F2F5AE57FDDE6);
	}

	::System::Boolean get_eventIsPlaying()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_GET_EVENTISPLAYING_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
	}

	::System::Boolean IsScrubbing(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_ISSCRUBBING_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
	}

	::System::Single SeekToTime(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_SEEKTOTIME_OFFSET))(this, E24F2F5AE57FDDE6);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPLAY_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_ONBEHAVIOURPAUSE_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
	}

	::System::Void PrepareFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_PREPAREFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
	}

	::System::Void CheckForFadeOut(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::System::Double B79C82C256D22D8A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::System::Double))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_CHECKFORFADEOUT_OFFSET))(this, E24F2F5AE57FDDE6, B79C82C256D22D8A);
	}

	::System::Void TriggerFadeIn(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_TRIGGERFADEIN_OFFSET))(this, E24F2F5AE57FDDE6);
	}

	::System::Void StopEvent(::System::Int32 ED6FD90CF2D69CD1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_STOPEVENT_OFFSET))(this, ED6FD90CF2D69CD1);
	}

	::System::Boolean ShouldPlay(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_SHOULDPLAY_OFFSET))(this, E24F2F5AE57FDDE6);
	}

	::System::Void PlayEvent()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_PLAYEVENT_OFFSET))(this);
	}

	::System::Boolean PostEvent()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_POSTEVENT_OFFSET))(this);
	}

	::System::Void RetriggerEvent(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_RETRIGGEREVENT_OFFSET))(this, E24F2F5AE57FDDE6);
	}

	::System::Void PrintInfo(::System::String* F6DECDAB3DD0AECF, ::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_PRINTINFO_OFFSET))(this, F6DECDAB3DD0AECF, E24F2F5AE57FDDE6, B3024CD6CFE45067);
	}

	::System::Void TriggerFadeOut(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + AKTIMELINEEVENTPLAYABLEBEHAVIOR_TRIGGERFADEOUT_OFFSET))(this, E24F2F5AE57FDDE6);
	}
};
