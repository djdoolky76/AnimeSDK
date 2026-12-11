#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace UnityEngine { class GameObject; }

#define ECDE23E8DE86063D_E716594EF1118965_A806B76907F7C0EC_OFFSET UNITYSDK_OFFSET(0xD343FD0)
#define ECDE23E8DE86063D_E716594EF1118965_BE32957CC93340F2_OFFSET UNITYSDK_OFFSET(0xD343FE0)
#define ECDE23E8DE86063D_E716594EF1118965__CTOR_OFFSET UNITYSDK_OFFSET(0xD343FC0)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int E716594EF1118965_TypeDefinitionIndex = 18146;

	class E716594EF1118965 : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::GameObject* B1C5F430C71235AB; // 0x10
		::System::Int32 B9D9746AB38595B3; // 0x18
		::System::Boolean B1CC6CF4E3C2931E; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E716594EF1118965__CTOR_OFFSET))(this);
		}

		::System::Void A806B76907F7C0EC(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E716594EF1118965_A806B76907F7C0EC_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void BE32957CC93340F2(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E716594EF1118965_BE32957CC93340F2_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}
	};
}
