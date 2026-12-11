#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class BCFEBBDA1BD65B83;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ReflectionProbe; }

#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_BEGINDAYTIMEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xA2D60C0)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_BEGINENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xA2D6340)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_ENDDAYTIMEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xA2D6570)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_ENDENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xA2D6790)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_EXECUTEENDENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xA2D66E0)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_GETBINDPROBES_OFFSET UNITYSDK_OFFSET(0xA2D5F60)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_GETLOCKTIME_OFFSET UNITYSDK_OFFSET(0xA2D69C0)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_GETPROFILEPATH_OFFSET UNITYSDK_OFFSET(0xA2D6A60)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xA2D6D40)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xA2D6B00)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xA2D68F0)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xA2D5BB0)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_UPDATEDAYTIMEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xA2D5D20)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xA2D69B0)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xA2D5F50)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xA2D66D0)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xA2D6330)
#define MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR___IFIXBASEPROXY_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xA2D6320)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WeatherBehaviour_TypeDefinitionIndex = 24471;

	class WeatherBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Boolean _hasPlayed; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* profilePath; // 0x18
		::System::Boolean playBack; // 0x20
		::System::Byte _padding1[0x3];
		::System::Single startTime24; // 0x24
		::System::Boolean useCurrentTimeAsStartTime; // 0x28
		::System::Byte _padding2[0x3];
		::System::Single endTime24; // 0x2C
		::System::Boolean useCurrentTimeAsEndTime; // 0x30
		::System::Byte _padding3[0x3];
		::System::Single minimumPlayTime; // 0x34
		::System::Int32 lockTime; // 0x38
		::System::Boolean bAutoCollectionProbes; // 0x3C
		::System::Byte _padding4[0x3];
		::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* bindProbes; // 0x40
		::BCFEBBDA1BD65B83* _dayTimeOverride; // 0x48
		::System::Single _resolvedStartTime24; // 0x50
		::System::Single _resolvedEndTime24; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPause(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* GetBindProbes()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_GETBINDPROBES_OFFSET))(this);
		}

		::System::Void BeginDayTimeOverride(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_BEGINDAYTIMEOVERRIDE_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void __iFixBaseProxy_ProcessFrame(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A, ::System::Object* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR___IFIXBASEPROXY_PROCESSFRAME_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Void UpdateDayTimeOverride(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_UPDATEDAYTIMEOVERRIDE_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void __iFixBaseProxy_OnGraphStop(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void BeginEnvironment()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_BEGINENVIRONMENT_OFFSET))(this);
		}

		::System::Void EndDayTimeOverride()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_ENDDAYTIMEOVERRIDE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPlay(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void ExecuteEndEnvironment()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_EXECUTEENDENVIRONMENT_OFFSET))(this);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_ONGRAPHSTOP_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Single GetLockTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_GETLOCKTIME_OFFSET))(this);
		}

		::System::String* GetProfilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_GETPROFILEPATH_OFFSET))(this);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void EndEnvironment()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHERBEHAVIOUR_ENDENVIRONMENT_OFFSET))(this);
		}
	};
}
