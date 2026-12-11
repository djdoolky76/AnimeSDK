#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define ECDE23E8DE86063D_FC9A90BD5A56D1C7_A45B8AF9CAE61137_OFFSET UNITYSDK_OFFSET(0xD4D50F0)
#define ECDE23E8DE86063D_FC9A90BD5A56D1C7_AA08BDE2278A3737_OFFSET UNITYSDK_OFFSET(0xD4D54B0)
#define ECDE23E8DE86063D_FC9A90BD5A56D1C7_E55226B516F9B5A4_OFFSET UNITYSDK_OFFSET(0xD4D51F0)
#define ECDE23E8DE86063D_FC9A90BD5A56D1C7_F403FC49C3CD74C0_OFFSET UNITYSDK_OFFSET(0xD4D5580)
#define ECDE23E8DE86063D_FC9A90BD5A56D1C7_F7E05C10D9E9E275_OFFSET UNITYSDK_OFFSET(0xD4D5570)
#define ECDE23E8DE86063D_FC9A90BD5A56D1C7_F9D031C40F10C03A_OFFSET UNITYSDK_OFFSET(0xD4D54C0)
#define ECDE23E8DE86063D_FC9A90BD5A56D1C7__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D54A0)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int FC9A90BD5A56D1C7_TypeDefinitionIndex = 18795;

	class FC9A90BD5A56D1C7 : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::GameObject* B1C5F430C71235AB; // 0x10
		::UnityEngine::Transform* E95F53C686EA3C20; // 0x18
		::System::Boolean BFDBD080BCF3DA03; // 0x20
		::System::Boolean FE4D0156E41A6AE5; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_FC9A90BD5A56D1C7__CTOR_OFFSET))(this);
		}

		::System::Void A45B8AF9CAE61137(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_FC9A90BD5A56D1C7_A45B8AF9CAE61137_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void E55226B516F9B5A4(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_FC9A90BD5A56D1C7_E55226B516F9B5A4_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void AA08BDE2278A3737(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_FC9A90BD5A56D1C7_AA08BDE2278A3737_OFFSET))(this, BB578268137759BE);
		}

		::System::Void F9D031C40F10C03A(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_FC9A90BD5A56D1C7_F9D031C40F10C03A_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void F7E05C10D9E9E275(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_FC9A90BD5A56D1C7_F7E05C10D9E9E275_OFFSET))(this, BB578268137759BE);
		}

		::System::Void F403FC49C3CD74C0(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A, ::System::Object* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_FC9A90BD5A56D1C7_F403FC49C3CD74C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
