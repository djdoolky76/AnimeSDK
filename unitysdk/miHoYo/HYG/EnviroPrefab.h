#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class IEnvPrefabEffect; }
namespace miHoYo::HYG { class SettingsConditionBool; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_ENVIROPREFAB_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xB7E6130)
#define MIHOYO_HYG_ENVIROPREFAB_SHOULDLOAD_OFFSET UNITYSDK_OFFSET(0xB7E6150)
#define MIHOYO_HYG_ENVIROPREFAB__CTOR_OFFSET UNITYSDK_OFFSET(0xB7E60A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnviroPrefab_TypeDefinitionIndex = 8953;

	class EnviroPrefab : public ::System::Object
	{
	public:
		::System::String* Key; // 0x10
		::miHoYo::HYG::SoftReference_1<::UnityEngine::GameObject*>* Prefab; // 0x18
		::miHoYo::HYG::SettingsConditionBool* LoadCondition; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::IEnvPrefabEffect*>* Effects; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROPREFAB__CTOR_OFFSET))(this);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROPREFAB_GET_PREFABPATH_OFFSET))(this);
		}

		::System::Boolean ShouldLoad()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROPREFAB_SHOULDLOAD_OFFSET))(this);
		}
	};
}
