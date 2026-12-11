#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/EdgeTileType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_WORLDEDITORCONFIG_GETOUTLINEPREFAB_OFFSET UNITYSDK_OFFSET(0xBB4A710)
#define MIHOYO_HYG_WORLDEDITORCONFIG_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xBB4A4E0)
#define MIHOYO_HYG_WORLDEDITORCONFIG_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xBB4A810)
#define MIHOYO_HYG_WORLDEDITORCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBB4A280)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WorldEditorConfig_TypeDefinitionIndex = 10010;

	class WorldEditorConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::EdgeTileType, ::UnityEngine::GameObject*>* _outlinePrefabs; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _outlinePrefabList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDITORCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDITORCONFIG_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetOutlinePrefab(::miHoYo::HYG::EdgeTileType F001312809ED3B48)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::miHoYo::HYG::EdgeTileType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDITORCONFIG_GETOUTLINEPREFAB_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDITORCONFIG_ONBEFORESERIALIZE_OFFSET))(this);
		}
	};
}
