#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace UnityEngine { class GameObject; }

#define ECDE23E8DE86063D_F5A1D04280D729D4_A806B76907F7C0EC_OFFSET UNITYSDK_OFFSET(0xCF31C10)
#define ECDE23E8DE86063D_F5A1D04280D729D4_BE32957CC93340F2_OFFSET UNITYSDK_OFFSET(0xCF31C20)
#define ECDE23E8DE86063D_F5A1D04280D729D4__CTOR_OFFSET UNITYSDK_OFFSET(0xCF31C00)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int F5A1D04280D729D4_TypeDefinitionIndex = 16850;

	class F5A1D04280D729D4 : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::GameObject* B1C5F430C71235AB; // 0x10
		::System::Boolean B1CC6CF4E3C2931E; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_F5A1D04280D729D4__CTOR_OFFSET))(this);
		}

		::System::Void A806B76907F7C0EC(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_F5A1D04280D729D4_A806B76907F7C0EC_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void BE32957CC93340F2(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_F5A1D04280D729D4_BE32957CC93340F2_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}
	};
}
