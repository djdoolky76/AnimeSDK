#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Dyeing/AssetType.h"

namespace HYGTools::Dyeing::Data { class IdRangeConfig; }
namespace HYGTools::Dyeing::Data { class ShaderPropertyKeyValue; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGTOOLS_DYEING_DATA_ASSETCATEGORYCONFIG_GETALLFOLDERPATHS_OFFSET UNITYSDK_OFFSET(0xC93A980)
#define HYGTOOLS_DYEING_DATA_ASSETCATEGORYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC93AC80)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int AssetCategoryConfig_TypeDefinitionIndex = 14939;

	class AssetCategoryConfig : public ::System::Object
	{
	public:
		::System::String* categoryName; // 0x10
		::System::String* folderPath; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* extraFolderPaths; // 0x20
		::System::String* textureMigrateTargetFolder; // 0x28
		::miHoYo::HYG::Dyeing::AssetType assetType; // 0x30
		::System::Boolean enablePreviewLightingSetup; // 0x34
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::ShaderPropertyKeyValue*>* previewLightingProperties; // 0x38
		::HYGTools::Dyeing::Data::IdRangeConfig* idRange; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_ASSETCATEGORYCONFIG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* GetAllFolderPaths()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_ASSETCATEGORYCONFIG_GETALLFOLDERPATHS_OFFSET))(this);
		}
	};
}
