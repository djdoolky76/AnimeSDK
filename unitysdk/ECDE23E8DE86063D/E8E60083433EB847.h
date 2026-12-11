#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartBlendRate.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartCategory.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MdbComponent; }

#define ECDE23E8DE86063D_E8E60083433EB847_A09194E7DAECF6E9_OFFSET UNITYSDK_OFFSET(0xBB5D610)
#define ECDE23E8DE86063D_E8E60083433EB847_A806B76907F7C0EC_OFFSET UNITYSDK_OFFSET(0xBB5E130)
#define ECDE23E8DE86063D_E8E60083433EB847_B33E94D775BDFFA2_OFFSET UNITYSDK_OFFSET(0xBB5D4F0)
#define ECDE23E8DE86063D_E8E60083433EB847_BE32957CC93340F2_OFFSET UNITYSDK_OFFSET(0xBB5D750)
#define ECDE23E8DE86063D_E8E60083433EB847_E0BCBCC7ED41D9F0_OFFSET UNITYSDK_OFFSET(0xBB5D030)
#define ECDE23E8DE86063D_E8E60083433EB847_E458DE57337EAB4A_OFFSET UNITYSDK_OFFSET(0xBB5DDE0)
#define ECDE23E8DE86063D_E8E60083433EB847_E923808DDC68150F_OFFSET UNITYSDK_OFFSET(0xBB5E140)
#define ECDE23E8DE86063D_E8E60083433EB847_ECA3F4E274B85A7B_OFFSET UNITYSDK_OFFSET(0xBB5D020)
#define ECDE23E8DE86063D_E8E60083433EB847_F973E03418F7323C_OFFSET UNITYSDK_OFFSET(0xBB5DB00)
#define ECDE23E8DE86063D_E8E60083433EB847__CTOR_OFFSET UNITYSDK_OFFSET(0xBB5E120)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int E8E60083433EB847_TypeDefinitionIndex = 10048;

	class E8E60083433EB847 : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::AnimationCurve* BFC3A46C2E803314; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cutscene::MdbPartBlendRate>* F4F9F6D4A1938622; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* EC5CB2B3E4954DC2; // 0x20
		::UnityEngine::GameObject* B1C5F430C71235AB; // 0x28
		::System::Boolean B1CC6CF4E3C2931E; // 0x30
		::System::Boolean B47095942DCA9F1A; // 0x31

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E8E60083433EB847__CTOR_OFFSET))(this);
		}

		::System::Void ECA3F4E274B85A7B(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E8E60083433EB847_ECA3F4E274B85A7B_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::Il2CppArray<::miHoYo::HYG::Cutscene::MdbPartCategory>* E0BCBCC7ED41D9F0(::UnityEngine::MdbComponent* A50EC7D13CA69C8B, ::System::Int32 A81C5D8DF08AD915)
		{
			return ((::Il2CppArray<::miHoYo::HYG::Cutscene::MdbPartCategory>*(*)(::PVOID, ::UnityEngine::MdbComponent*, ::System::Int32))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E8E60083433EB847_E0BCBCC7ED41D9F0_OFFSET))(this, A50EC7D13CA69C8B, A81C5D8DF08AD915);
		}

		static ::System::Boolean B33E94D775BDFFA2(::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::System::Single EF9E7E51737F43B9, ::System::Single& E3B0078CA5AFBE56)
		{
			return ((::System::Boolean(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E8E60083433EB847_B33E94D775BDFFA2_OFFSET))(FF7CBD80374EBF06, EF9E7E51737F43B9, E3B0078CA5AFBE56);
		}

		::System::Void A09194E7DAECF6E9(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E8E60083433EB847_A09194E7DAECF6E9_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void BE32957CC93340F2(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E8E60083433EB847_BE32957CC93340F2_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Single E458DE57337EAB4A(::miHoYo::HYG::Cutscene::MdbPartCategory B9DCB8F80FF5C0BA, ::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Cutscene::MdbPartCategory, ::System::Single))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E8E60083433EB847_E458DE57337EAB4A_OFFSET))(this, B9DCB8F80FF5C0BA, EF9E7E51737F43B9);
		}

		::System::Void A806B76907F7C0EC(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E8E60083433EB847_A806B76907F7C0EC_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void E923808DDC68150F()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E8E60083433EB847_E923808DDC68150F_OFFSET))(this);
		}

		::System::Void F973E03418F7323C(::UnityEngine::MdbComponent* A50EC7D13CA69C8B, ::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MdbComponent*, ::System::Single))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E8E60083433EB847_F973E03418F7323C_OFFSET))(this, A50EC7D13CA69C8B, EF9E7E51737F43B9);
		}
	};
}
