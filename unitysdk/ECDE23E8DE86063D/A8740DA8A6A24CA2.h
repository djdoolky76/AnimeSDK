#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbDisableSwitch.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartDisable.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace ECDE23E8DE86063D { class A8740DA8A6A24CA2_FA20D24050EA226E; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MdbComponent; }
namespace UnityEngine { class TextAsset; }

#define ECDE23E8DE86063D_A8740DA8A6A24CA2_A09194E7DAECF6E9_OFFSET UNITYSDK_OFFSET(0xD3AACE0)
#define ECDE23E8DE86063D_A8740DA8A6A24CA2_A3EE4EF4F266C11D_OFFSET UNITYSDK_OFFSET(0xD3AA390)
#define ECDE23E8DE86063D_A8740DA8A6A24CA2_A806B76907F7C0EC_OFFSET UNITYSDK_OFFSET(0xD3AA520)
#define ECDE23E8DE86063D_A8740DA8A6A24CA2_A859D91B63825B02_OFFSET UNITYSDK_OFFSET(0xD3AA510)
#define ECDE23E8DE86063D_A8740DA8A6A24CA2_B1EF295A997B16AC_OFFSET UNITYSDK_OFFSET(0xD3A9DF0)
#define ECDE23E8DE86063D_A8740DA8A6A24CA2_BE32957CC93340F2_OFFSET UNITYSDK_OFFSET(0xD3AA820)
#define ECDE23E8DE86063D_A8740DA8A6A24CA2_E7066E59C5085E0C_OFFSET UNITYSDK_OFFSET(0xD3AA530)
#define ECDE23E8DE86063D_A8740DA8A6A24CA2_EAF374CF2512158C_OFFSET UNITYSDK_OFFSET(0xD3AAC30)
#define ECDE23E8DE86063D_A8740DA8A6A24CA2_EB417C89D7B2F7FA_OFFSET UNITYSDK_OFFSET(0xD3A9A80)
#define ECDE23E8DE86063D_A8740DA8A6A24CA2_ECA3F4E274B85A7B_OFFSET UNITYSDK_OFFSET(0xD3AAF90)
#define ECDE23E8DE86063D_A8740DA8A6A24CA2_F882ADB9977CC698_OFFSET UNITYSDK_OFFSET(0xD3AA740)
#define ECDE23E8DE86063D_A8740DA8A6A24CA2_F9A5DD3EFBDA08DB_OFFSET UNITYSDK_OFFSET(0xD3A9890)
#define ECDE23E8DE86063D_A8740DA8A6A24CA2__CTOR_OFFSET UNITYSDK_OFFSET(0xD3AA810)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int A8740DA8A6A24CA2_TypeDefinitionIndex = 18278;

	class A8740DA8A6A24CA2 : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cutscene::MdbPartDisable>* F4F9F6D4A1938622; // 0x10
		::UnityEngine::GameObject* B1C5F430C71235AB; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* B481B4C2FE742528; // 0x20
		::System::Boolean B1CC6CF4E3C2931E; // 0x28
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Cutscene::MdbDisableSwitch E672C090E5D0556E; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2__CTOR_OFFSET))(this);
		}

		::System::Void F9A5DD3EFBDA08DB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2_F9A5DD3EFBDA08DB_OFFSET))(this);
		}

		::ECDE23E8DE86063D::A8740DA8A6A24CA2_FA20D24050EA226E* EB417C89D7B2F7FA(::UnityEngine::MdbComponent* A50EC7D13CA69C8B)
		{
			return ((::ECDE23E8DE86063D::A8740DA8A6A24CA2_FA20D24050EA226E*(*)(::PVOID, ::UnityEngine::MdbComponent*))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2_EB417C89D7B2F7FA_OFFSET))(this, A50EC7D13CA69C8B);
		}

		::System::Boolean B1EF295A997B16AC(::UnityEngine::MdbComponent* A50EC7D13CA69C8B, ::ECDE23E8DE86063D::A8740DA8A6A24CA2_FA20D24050EA226E*& E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::MdbComponent*, ::ECDE23E8DE86063D::A8740DA8A6A24CA2_FA20D24050EA226E*&))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2_B1EF295A997B16AC_OFFSET))(this, A50EC7D13CA69C8B, E4A1E691C4AF0F81);
		}

		::System::Void A859D91B63825B02(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2_A859D91B63825B02_OFFSET))(this, BB578268137759BE);
		}

		::System::Void A806B76907F7C0EC(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2_A806B76907F7C0EC_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Boolean A3EE4EF4F266C11D(::UnityEngine::TextAsset* FD0C113377C27C42)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::TextAsset*))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2_A3EE4EF4F266C11D_OFFSET))(this, FD0C113377C27C42);
		}

		::System::Void E7066E59C5085E0C(::UnityEngine::MdbComponent* A50EC7D13CA69C8B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MdbComponent*))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2_E7066E59C5085E0C_OFFSET))(this, A50EC7D13CA69C8B);
		}

		::System::Void BE32957CC93340F2(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2_BE32957CC93340F2_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void EAF374CF2512158C(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2_EAF374CF2512158C_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void A09194E7DAECF6E9(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2_A09194E7DAECF6E9_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		static ::System::Void F882ADB9977CC698(::UnityEngine::MdbComponent* A50EC7D13CA69C8B)
		{
			return ((::System::Void(*)(::UnityEngine::MdbComponent*))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2_F882ADB9977CC698_OFFSET))(A50EC7D13CA69C8B);
		}

		::System::Void ECA3F4E274B85A7B(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2_ECA3F4E274B85A7B_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
