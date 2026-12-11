#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }

#define ECDE23E8DE86063D_ED315880151DAAA1_A806B76907F7C0EC_OFFSET UNITYSDK_OFFSET(0xC7822F0)
#define ECDE23E8DE86063D_ED315880151DAAA1_BE32957CC93340F2_OFFSET UNITYSDK_OFFSET(0xC782310)
#define ECDE23E8DE86063D_ED315880151DAAA1__CTOR_OFFSET UNITYSDK_OFFSET(0xC782300)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int ED315880151DAAA1_TypeDefinitionIndex = 14153;

	class ED315880151DAAA1 : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::AnimationCurve* BC3EBBDBDB97C8D1; // 0x10
		::UnityEngine::GameObject* B1C5F430C71235AB; // 0x18
		::UnityEngine::AnimationCurve* B2B4EE898FBD74C5; // 0x20
		::UnityEngine::AnimationCurve* B5BCEBE893845625; // 0x28
		::System::Boolean B1CC6CF4E3C2931E; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_ED315880151DAAA1__CTOR_OFFSET))(this);
		}

		::System::Void A806B76907F7C0EC(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_ED315880151DAAA1_A806B76907F7C0EC_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void BE32957CC93340F2(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_ED315880151DAAA1_BE32957CC93340F2_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}
	};
}
