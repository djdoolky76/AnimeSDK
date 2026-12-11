#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace DG::Tweening { class DOTweenAnimation; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBD6D8A0)
#define GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBD6EAB0)
#define GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_ONDOTWEENPLAY_OFFSET UNITYSDK_OFFSET(0xBD6DFF0)
#define GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_ONDOTWEENSTOP_OFFSET UNITYSDK_OFFSET(0xBD6E360)
#define GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBD6EA10)
#define GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_REGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xBD6E770)
#define GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_START_OFFSET UNITYSDK_OFFSET(0xBD6E6D0)
#define GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_STOPALL_OFFSET UNITYSDK_OFFSET(0xBD6DD00)
#define GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_UNREGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xBD6D950)
#define GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO__CTOR_OFFSET UNITYSDK_OFFSET(0xBD6DF30)

namespace GameModules::Audio::UIAudio
{
	inline static constexpr unsigned int MonoDOTweenAudio_TypeDefinitionIndex = 10670;

	class MonoDOTweenAudio : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* DOTweenAudios; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_ONDESTROY_OFFSET))(this);
		}

		::System::Void StopAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_STOPALL_OFFSET))(this);
		}

		::System::Void OnDOTweenPlay(::DG::Tweening::DOTweenAnimation* BE15561D04170BB6)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::DOTweenAnimation*))((::PBYTE)hIl2Cpp + GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_ONDOTWEENPLAY_OFFSET))(this, BE15561D04170BB6);
		}

		::System::Void OnDOTweenStop(::DG::Tweening::DOTweenAnimation* BE15561D04170BB6)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::DOTweenAnimation*))((::PBYTE)hIl2Cpp + GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_ONDOTWEENSTOP_OFFSET))(this, BE15561D04170BB6);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_START_OFFSET))(this);
		}

		::System::Void UnregisterCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_UNREGISTERCALLBACK_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_ONENABLE_OFFSET))(this);
		}

		::System::Void RegisterCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_REGISTERCALLBACK_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_ONDISABLE_OFFSET))(this);
		}
	};
}
