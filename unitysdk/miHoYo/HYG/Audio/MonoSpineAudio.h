#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Spine { class AnimationState; }
namespace Spine { class TrackEntry; }
namespace Spine::Unity { class IAnimationStateComponent; }
namespace Spine::Unity { class SkeletonGraphic; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_AWAKE_OFFSET UNITYSDK_OFFSET(0xAE5D5F0)
#define MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAE5D0A0)
#define MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAE5CDC0)
#define MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAE5D4A0)
#define MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_ONSPINEEND_OFFSET UNITYSDK_OFFSET(0xAE5CD10)
#define MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_ONSPINESTART_OFFSET UNITYSDK_OFFSET(0xAE5D540)
#define MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_POSTMATCHEDEVENT_OFFSET UNITYSDK_OFFSET(0xAE5C9B0)
#define MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_REGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xAE5D1E0)
#define MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_RESOLVEANIMATIONSTATECOMPONENT_OFFSET UNITYSDK_OFFSET(0xAE5C730)
#define MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_START_OFFSET UNITYSDK_OFFSET(0xAE5D140)
#define MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_UNREGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xAE5CE60)
#define MIHOYO_HYG_AUDIO_MONOSPINEAUDIO__CTOR_OFFSET UNITYSDK_OFFSET(0xAE5C8F0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int MonoSpineAudio_TypeDefinitionIndex = 5467;

	class MonoSpineAudio : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Spine::Unity::SkeletonGraphic* _skeletonGraphic; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* spineAudios; // 0x28
		::Spine::Unity::IAnimationStateComponent* _animationStateComponent; // 0x30
		::Spine::AnimationState* _animationState; // 0x38
		::System::Boolean _registered; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOSPINEAUDIO__CTOR_OFFSET))(this);
		}

		::System::Void ResolveAnimationStateComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_RESOLVEANIMATIONSTATECOMPONENT_OFFSET))(this);
		}

		::System::Void PostMatchedEvent(::Spine::TrackEntry* F40A8AA7DBA6B05E, ::System::Boolean F4DB8C82E604A19B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_POSTMATCHEDEVENT_OFFSET))(this, F40A8AA7DBA6B05E, F4DB8C82E604A19B);
		}

		::System::Void OnSpineEnd(::Spine::TrackEntry* F40A8AA7DBA6B05E)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_ONSPINEEND_OFFSET))(this, F40A8AA7DBA6B05E);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_ONDESTROY_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_START_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_ONENABLE_OFFSET))(this);
		}

		::System::Void OnSpineStart(::Spine::TrackEntry* F40A8AA7DBA6B05E)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_ONSPINESTART_OFFSET))(this, F40A8AA7DBA6B05E);
		}

		::System::Void UnregisterCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_UNREGISTERCALLBACK_OFFSET))(this);
		}

		::System::Void RegisterCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_REGISTERCALLBACK_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_AWAKE_OFFSET))(this);
		}
	};
}
