#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Load { class PrefabLoadProxy; }

#define MIHOYO_HYG_LOAD_PREFABLOADPROXY___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x74C9860)
#define MIHOYO_HYG_LOAD_PREFABLOADPROXY___C__DISPLAYCLASS4_0__LOADPREFABASYNC_B__0_OFFSET UNITYSDK_OFFSET(0x74CA8F0)

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int PrefabLoadProxy___c__DisplayClass4_0_TypeDefinitionIndex = 37765;

	class PrefabLoadProxy___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::System::Action_1<::UnityEngine::GameObject*>* callback; // 0x10
		::miHoYo::HYG::Load::PrefabLoadProxy* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _LoadPrefabAsync_b__0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_PREFABLOADPROXY___C__DISPLAYCLASS4_0__LOADPREFABASYNC_B__0_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, E60C781D5FF2FD9B, BE688BEEBC74A929);
		}
	};
}
