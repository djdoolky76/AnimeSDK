#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeTrackBase.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0xD8C5990)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C5FD0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeHapticsGamepadTrack_TypeDefinitionIndex = 60287;

	class SmoothShakeHapticsGamepadTrack : public ::SmoothShakePro::ShakeTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADTRACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Int32 F1078C9CB3C33715)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADTRACK_CREATETRACKMIXER_OFFSET))(this, B9480CA17D5C4EE5, BE688BEEBC74A929, F1078C9CB3C33715);
		}
	};
}
