#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E3CE1F76BB0D17D9.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR_BEGINWEATHEROVERLAP_OFFSET UNITYSDK_OFFSET(0x9AD9F40)
#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR_ENDWEATHEROVERLAP_OFFSET UNITYSDK_OFFSET(0x9AD9BE0)
#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x9AD96C0)
#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x9AD9D20)
#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x9ADA280)
#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x9AD9540)
#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADA330)
#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x9ADA370)
#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x9AD9D10)
#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x9ADA270)
#define MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR___IFIXBASEPROXY_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x9ADA380)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WeatherOverlapBehaviour_TypeDefinitionIndex = 2336;

	class WeatherOverlapBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Boolean _hasPlayed; // 0x10
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::EWeather eWeather; // 0x14
		::System::String* weatherProfilerPath; // 0x18
		::E3CE1F76BB0D17D9 _weatherHandle; // 0x20
		::System::UInt32 _weatherProfilerLoadHandle; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPlay(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void BeginWeatherOverlap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR_BEGINWEATHEROVERLAP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnGraphStop(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR_ONGRAPHSTOP_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void EndWeatherOverlap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR_ENDWEATHEROVERLAP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPause(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_ProcessFrame(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A, ::System::Object* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WEATHEROVERLAPBEHAVIOUR___IFIXBASEPROXY_PROCESSFRAME_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
