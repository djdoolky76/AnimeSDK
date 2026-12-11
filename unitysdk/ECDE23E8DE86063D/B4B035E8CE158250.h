#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/MDB_SupplyAnimType.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartCategory.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartSupplyAnim.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MdbComponent; }

#define ECDE23E8DE86063D_B4B035E8CE158250_A09194E7DAECF6E9_OFFSET UNITYSDK_OFFSET(0xCE6A670)
#define ECDE23E8DE86063D_B4B035E8CE158250_A806B76907F7C0EC_OFFSET UNITYSDK_OFFSET(0xCE6A660)
#define ECDE23E8DE86063D_B4B035E8CE158250_BE32957CC93340F2_OFFSET UNITYSDK_OFFSET(0xCE6A7B0)
#define ECDE23E8DE86063D_B4B035E8CE158250_E0BCBCC7ED41D9F0_OFFSET UNITYSDK_OFFSET(0xCE6A0C0)
#define ECDE23E8DE86063D_B4B035E8CE158250_E5FF0AA750B826C1_OFFSET UNITYSDK_OFFSET(0xCE6A530)
#define ECDE23E8DE86063D_B4B035E8CE158250_ECA3F4E274B85A7B_OFFSET UNITYSDK_OFFSET(0xCE6A0B0)
#define ECDE23E8DE86063D_B4B035E8CE158250__CTOR_OFFSET UNITYSDK_OFFSET(0xCE6A0A0)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int B4B035E8CE158250_TypeDefinitionIndex = 16517;

	class B4B035E8CE158250 : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* EC5CB2B3E4954DC2; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cutscene::MdbPartSupplyAnim>* F4F9F6D4A1938622; // 0x18
		::UnityEngine::GameObject* B1C5F430C71235AB; // 0x20
		::System::Boolean B1CC6CF4E3C2931E; // 0x28
		::System::Byte _padding0[0x3];
		::UnityEngine::MDB_SupplyAnimType F56F7B21EC91C8E6; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B4B035E8CE158250__CTOR_OFFSET))(this);
		}

		::System::Void ECA3F4E274B85A7B(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B4B035E8CE158250_ECA3F4E274B85A7B_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::Il2CppArray<::miHoYo::HYG::Cutscene::MdbPartCategory>* E0BCBCC7ED41D9F0(::UnityEngine::MdbComponent* A50EC7D13CA69C8B, ::System::Int32 A81C5D8DF08AD915)
		{
			return ((::Il2CppArray<::miHoYo::HYG::Cutscene::MdbPartCategory>*(*)(::PVOID, ::UnityEngine::MdbComponent*, ::System::Int32))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B4B035E8CE158250_E0BCBCC7ED41D9F0_OFFSET))(this, A50EC7D13CA69C8B, A81C5D8DF08AD915);
		}

		::UnityEngine::MDB_SupplyAnimType E5FF0AA750B826C1(::miHoYo::HYG::Cutscene::MdbPartCategory B9DCB8F80FF5C0BA)
		{
			return ((::UnityEngine::MDB_SupplyAnimType(*)(::PVOID, ::miHoYo::HYG::Cutscene::MdbPartCategory))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B4B035E8CE158250_E5FF0AA750B826C1_OFFSET))(this, B9DCB8F80FF5C0BA);
		}

		::System::Void A806B76907F7C0EC(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B4B035E8CE158250_A806B76907F7C0EC_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void A09194E7DAECF6E9(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B4B035E8CE158250_A09194E7DAECF6E9_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void BE32957CC93340F2(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B4B035E8CE158250_BE32957CC93340F2_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}
	};
}
