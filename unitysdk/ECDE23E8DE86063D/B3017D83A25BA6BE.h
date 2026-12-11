#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }

#define ECDE23E8DE86063D_B3017D83A25BA6BE_A806B76907F7C0EC_OFFSET UNITYSDK_OFFSET(0xA73C6B0)
#define ECDE23E8DE86063D_B3017D83A25BA6BE_BE32957CC93340F2_OFFSET UNITYSDK_OFFSET(0xA73C6D0)
#define ECDE23E8DE86063D_B3017D83A25BA6BE__CTOR_OFFSET UNITYSDK_OFFSET(0xA73C6C0)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int B3017D83A25BA6BE_TypeDefinitionIndex = 2821;

	class B3017D83A25BA6BE : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::AnimationCurve* FB277EA11D098AF4; // 0x10
		::UnityEngine::GameObject* B1C5F430C71235AB; // 0x18
		::System::Boolean B1CC6CF4E3C2931E; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B3017D83A25BA6BE__CTOR_OFFSET))(this);
		}

		::System::Void A806B76907F7C0EC(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B3017D83A25BA6BE_A806B76907F7C0EC_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void BE32957CC93340F2(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B3017D83A25BA6BE_BE32957CC93340F2_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}
	};
}
