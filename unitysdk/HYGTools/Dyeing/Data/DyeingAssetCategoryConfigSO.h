#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace HYGTools::Dyeing::Data { class AssetCategoryConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGTOOLS_DYEING_DATA_DYEINGASSETCATEGORYCONFIGSO_GET_ASSETCATEGORIES_OFFSET UNITYSDK_OFFSET(0xBAF11D0)
#define HYGTOOLS_DYEING_DATA_DYEINGASSETCATEGORYCONFIGSO_SET_ASSETCATEGORIES_OFFSET UNITYSDK_OFFSET(0xBAF11E0)
#define HYGTOOLS_DYEING_DATA_DYEINGASSETCATEGORYCONFIGSO__CTOR_OFFSET UNITYSDK_OFFSET(0xBAF11F0)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int DyeingAssetCategoryConfigSO_TypeDefinitionIndex = 9893;

	class DyeingAssetCategoryConfigSO : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::String* DefaultAssetPath; // 0x0
		::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::AssetCategoryConfig*>* assetCategories; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGASSETCATEGORYCONFIGSO__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::AssetCategoryConfig*>* get_AssetCategories()
		{
			return ((::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::AssetCategoryConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGASSETCATEGORYCONFIGSO_GET_ASSETCATEGORIES_OFFSET))(this);
		}

		::System::Void set_AssetCategories(::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::AssetCategoryConfig*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::AssetCategoryConfig*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGASSETCATEGORYCONFIGSO_SET_ASSETCATEGORIES_OFFSET))(this, E195662459BB85EA);
		}
	};
}
