#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Cutscene { class StateGroup; }

#define ECDE23E8DE86063D_F0A9DFAD25BC5D81_A09194E7DAECF6E9_OFFSET UNITYSDK_OFFSET(0xC155E40)
#define ECDE23E8DE86063D_F0A9DFAD25BC5D81_ECA3F4E274B85A7B_OFFSET UNITYSDK_OFFSET(0xC156790)
#define ECDE23E8DE86063D_F0A9DFAD25BC5D81_F42D3A6C2D04635C_OFFSET UNITYSDK_OFFSET(0xC1562B0)
#define ECDE23E8DE86063D_F0A9DFAD25BC5D81_FDEDD5BA31291E46_OFFSET UNITYSDK_OFFSET(0xC1562C0)
#define ECDE23E8DE86063D_F0A9DFAD25BC5D81__CTOR_OFFSET UNITYSDK_OFFSET(0xC156740)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int F0A9DFAD25BC5D81_TypeDefinitionIndex = 11754;

	class F0A9DFAD25BC5D81 : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cutscene::StateGroup*>* E22E8445C2E241A5; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* A4ADB083F7481F8C; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cutscene::StateGroup*>* B85C887D50C2656D; // 0x20
		::System::Boolean E782C9E86B1E4C54; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_F0A9DFAD25BC5D81__CTOR_OFFSET))(this);
		}

		::System::Void A09194E7DAECF6E9(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_F0A9DFAD25BC5D81_A09194E7DAECF6E9_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void F42D3A6C2D04635C(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_F0A9DFAD25BC5D81_F42D3A6C2D04635C_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void FDEDD5BA31291E46(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B9CA48A5871E8880)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_F0A9DFAD25BC5D81_FDEDD5BA31291E46_OFFSET))(this, E24F2F5AE57FDDE6, B9CA48A5871E8880);
		}

		::System::Void ECA3F4E274B85A7B(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_F0A9DFAD25BC5D81_ECA3F4E274B85A7B_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
