#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Renderer; }

#define LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACKBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x13D06B50)
#define LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACKBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x13D06470)
#define LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACKBEHAVIOUR_RESTOREDEFAULTS_OFFSET UNITYSDK_OFFSET(0x13D06300)
#define LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACKBEHAVIOUR_SETDEFAULTS_OFFSET UNITYSDK_OFFSET(0x13D068E0)
#define LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACKBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x13D06150)

namespace LWGUI::Runtime::Timeline
{
	inline static constexpr unsigned int MaterialKeywordToggleTrackBehaviour_TypeDefinitionIndex = 61739;

	class MaterialKeywordToggleTrackBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::Renderer* _targetRenderer; // 0x10
		::System::String* keywordName; // 0x18
		::System::Boolean _defaultEnabled; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACKBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void RestoreDefaults()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACKBEHAVIOUR_RESTOREDEFAULTS_OFFSET))(this);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACKBEHAVIOUR_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACKBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void SetDefaults(::UnityEngine::Renderer* B139C40FA156547E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLETRACKBEHAVIOUR_SETDEFAULTS_OFFSET))(this, B139C40FA156547E);
		}
	};
}
