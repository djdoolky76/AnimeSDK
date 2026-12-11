#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace UnityEngine { class GameObject; }

#define ECDE23E8DE86063D_F928F0B345FD75E1_F42D3A6C2D04635C_OFFSET UNITYSDK_OFFSET(0xC837DD0)
#define ECDE23E8DE86063D_F928F0B345FD75E1_FDEDD5BA31291E46_OFFSET UNITYSDK_OFFSET(0xC837DF0)
#define ECDE23E8DE86063D_F928F0B345FD75E1__CTOR_OFFSET UNITYSDK_OFFSET(0xC837DE0)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int F928F0B345FD75E1_TypeDefinitionIndex = 14489;

	class F928F0B345FD75E1 : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::GameObject* B1C5F430C71235AB; // 0x10
		::System::Single BF33C4AB87DE0E5F; // 0x18
		::System::Single FE2FDF110248EC09; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_F928F0B345FD75E1__CTOR_OFFSET))(this);
		}

		::System::Void F42D3A6C2D04635C(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_F928F0B345FD75E1_F42D3A6C2D04635C_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void FDEDD5BA31291E46(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_F928F0B345FD75E1_FDEDD5BA31291E46_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}
	};
}
