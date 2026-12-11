#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }

#define ECDE23E8DE86063D_B636F3F7C7F66FDD_A45B8AF9CAE61137_OFFSET UNITYSDK_OFFSET(0x8EB3270)
#define ECDE23E8DE86063D_B636F3F7C7F66FDD_A859D91B63825B02_OFFSET UNITYSDK_OFFSET(0x8EB2F10)
#define ECDE23E8DE86063D_B636F3F7C7F66FDD_B13B72DDDFB17D7E_OFFSET UNITYSDK_OFFSET(0x8EB2F30)
#define ECDE23E8DE86063D_B636F3F7C7F66FDD_EAF374CF2512158C_OFFSET UNITYSDK_OFFSET(0x8EB2C10)
#define ECDE23E8DE86063D_B636F3F7C7F66FDD_F403FC49C3CD74C0_OFFSET UNITYSDK_OFFSET(0x8EB3260)
#define ECDE23E8DE86063D_B636F3F7C7F66FDD_F613043F33420CAD_OFFSET UNITYSDK_OFFSET(0x8EB2DF0)
#define ECDE23E8DE86063D_B636F3F7C7F66FDD__CTOR_OFFSET UNITYSDK_OFFSET(0x8EB2F20)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int B636F3F7C7F66FDD_TypeDefinitionIndex = 21679;

	class B636F3F7C7F66FDD : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Boolean A0953924A0EEDBA9; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 F726EBD08E3DB433; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B636F3F7C7F66FDD__CTOR_OFFSET))(this);
		}

		::System::Void EAF374CF2512158C(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B636F3F7C7F66FDD_EAF374CF2512158C_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void F613043F33420CAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B636F3F7C7F66FDD_F613043F33420CAD_OFFSET))(this);
		}

		::System::Void A859D91B63825B02(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B636F3F7C7F66FDD_A859D91B63825B02_OFFSET))(this, BB578268137759BE);
		}

		::System::Void B13B72DDDFB17D7E(::System::UInt32 B9CD79D010B86B9E, ::System::UInt32 AD44B69D69AC2506, ::System::Single F211BF0DE0924152)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B636F3F7C7F66FDD_B13B72DDDFB17D7E_OFFSET))(this, B9CD79D010B86B9E, AD44B69D69AC2506, F211BF0DE0924152);
		}

		::System::Void F403FC49C3CD74C0(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A, ::System::Object* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B636F3F7C7F66FDD_F403FC49C3CD74C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Void A45B8AF9CAE61137(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B636F3F7C7F66FDD_A45B8AF9CAE61137_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}
	};
}
