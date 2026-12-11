#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ECDE23E8DE86063D_B77642C5799393BA_A45B8AF9CAE61137_OFFSET UNITYSDK_OFFSET(0x9D96220)
#define ECDE23E8DE86063D_B77642C5799393BA_AA08BDE2278A3737_OFFSET UNITYSDK_OFFSET(0x9D96210)
#define ECDE23E8DE86063D_B77642C5799393BA_E55226B516F9B5A4_OFFSET UNITYSDK_OFFSET(0x9D95E70)
#define ECDE23E8DE86063D_B77642C5799393BA_F403FC49C3CD74C0_OFFSET UNITYSDK_OFFSET(0x9D96700)
#define ECDE23E8DE86063D_B77642C5799393BA__CTOR_OFFSET UNITYSDK_OFFSET(0x9D95DD0)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int B77642C5799393BA_TypeDefinitionIndex = 22984;

	class B77642C5799393BA : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Double>* EA78B37DE3C3C685; // 0x10
		::System::Int32 F726EBD08E3DB433; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B77642C5799393BA__CTOR_OFFSET))(this);
		}

		::System::Void E55226B516F9B5A4(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B77642C5799393BA_E55226B516F9B5A4_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void AA08BDE2278A3737(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B77642C5799393BA_AA08BDE2278A3737_OFFSET))(this, BB578268137759BE);
		}

		::System::Void A45B8AF9CAE61137(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B77642C5799393BA_A45B8AF9CAE61137_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void F403FC49C3CD74C0(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A, ::System::Object* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B77642C5799393BA_F403FC49C3CD74C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
