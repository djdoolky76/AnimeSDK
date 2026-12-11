#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/CodexDataType.h"
#include "unitysdk/miHoYo/HYG/CodexPackageDataBase.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurniturePackageCfg.h"

namespace Proto { class CodexData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CODEXFURNITUREPACKAGEDATA_BUILDPACKAGEITEMIDS_OFFSET UNITYSDK_OFFSET(0xD4E4D40)
#define MIHOYO_HYG_CODEXFURNITUREPACKAGEDATA_GETPACKAGEFURNITUREIDS_OFFSET UNITYSDK_OFFSET(0xD4E4DE0)
#define MIHOYO_HYG_CODEXFURNITUREPACKAGEDATA_GET_FURNITUREPACKAGECFG_OFFSET UNITYSDK_OFFSET(0xD4E5660)
#define MIHOYO_HYG_CODEXFURNITUREPACKAGEDATA_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0xD4E56D0)
#define MIHOYO_HYG_CODEXFURNITUREPACKAGEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD4E4D30)
#define MIHOYO_HYG_CODEXFURNITUREPACKAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD4E5650)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexFurniturePackageData_TypeDefinitionIndex = 18843;

	class CodexFurniturePackageData : public ::miHoYo::HYG::CodexPackageDataBase
	{
	public:
		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREPACKAGEDATA__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		::miHoYo::HYG::CodexDataType get_Type()
		{
			return ((::miHoYo::HYG::CodexDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREPACKAGEDATA_GET_TYPE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* BuildPackageItemIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREPACKAGEDATA_BUILDPACKAGEITEMIDS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetPackageFurnitureIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREPACKAGEDATA_GETPACKAGEFURNITUREIDS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurniturePackageCfg get_FurniturePackageCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BFurniturePackageCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREPACKAGEDATA_GET_FURNITUREPACKAGECFG_OFFSET))(this);
		}

		::System::UInt32 get_SubType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREPACKAGEDATA_GET_SUBTYPE_OFFSET))(this);
		}
	};
}
