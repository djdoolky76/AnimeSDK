#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_ENTITIES_GRIDENTITYPREFABVARIATIONCONTAINER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCBD1230)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYPREFABVARIATIONCONTAINER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCBD14F0)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYPREFABVARIATIONCONTAINER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCBD18A0)
#define MIHOYO_HYG_ENTITIES_GRIDENTITYPREFABVARIATIONCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0xCBD1780)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GridEntityPrefabVariationContainer_TypeDefinitionIndex = 15613;

	class GridEntityPrefabVariationContainer : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* prefabAssetPathList; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*>* prefabList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYPREFABVARIATIONCONTAINER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::Entities::GridEntityPrefabVariationContainer* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GridEntityPrefabVariationContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYPREFABVARIATIONCONTAINER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYPREFABVARIATIONCONTAINER_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDENTITYPREFABVARIATIONCONTAINER_ONBEFORESERIALIZE_OFFSET))(this);
		}
	};
}
