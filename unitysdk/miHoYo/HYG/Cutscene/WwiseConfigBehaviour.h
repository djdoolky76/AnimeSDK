#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xC089E50)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xC089D60)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xC089740)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xC089560)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xC089930)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_POSTENDEVENTS_OFFSET UNITYSDK_OFFSET(0xC0899E0)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_POSTSTARTEVENTS_OFFSET UNITYSDK_OFFSET(0xC089BA0)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xC089800)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xC089610)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xC089F70)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xC089920)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xC0897F0)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xC089900)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR___IFIXBASEPROXY_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xC089F60)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR___IFIXBASEPROXY_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xC089910)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseConfigBehaviour_TypeDefinitionIndex = 11425;

	class WwiseConfigBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* startList; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* endList; // 0x18
		::System::Boolean ignoreDuration; // 0x20
		::System::Boolean _needPlay; // 0x21
		::System::Boolean _stopped; // 0x22

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_ONGRAPHSTOP_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_ONGRAPHSTART_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void __iFixBaseProxy_OnGraphStart(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTART_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void __iFixBaseProxy_OnGraphStop(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ProcessFrame(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A, ::System::Object* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR___IFIXBASEPROXY_PROCESSFRAME_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPlay(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void PostStartEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_POSTSTARTEVENTS_OFFSET))(this);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void PostEndEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR_POSTENDEVENTS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPlayableDestroy(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR___IFIXBASEPROXY_ONPLAYABLEDESTROY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPause(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
