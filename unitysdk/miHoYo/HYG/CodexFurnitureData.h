#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurnTagClassifyCfg.h"
#include "unitysdk/miHoYo/HYG/CodexDataType.h"
#include "unitysdk/miHoYo/HYG/CodexItemDataBase.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurnitureCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecipeCfg.h"

namespace Proto { class CodexData; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class CodexDataBase; }

#define MIHOYO_HYG_CODEXFURNITUREDATA_COMPAREEXTRA_OFFSET UNITYSDK_OFFSET(0xC236C80)
#define MIHOYO_HYG_CODEXFURNITUREDATA_FLUSHMISSINGFURNTAGCLASSIFYCFGREPORT_OFFSET UNITYSDK_OFFSET(0xC237060)
#define MIHOYO_HYG_CODEXFURNITUREDATA_GET_FURNITURECFG_OFFSET UNITYSDK_OFFSET(0xC236C10)
#define MIHOYO_HYG_CODEXFURNITUREDATA_GET_FURNTAGCLASSIFYCFG_OFFSET UNITYSDK_OFFSET(0xC236E60)
#define MIHOYO_HYG_CODEXFURNITUREDATA_GET_RECIPECFG_OFFSET UNITYSDK_OFFSET(0xC2371E0)
#define MIHOYO_HYG_CODEXFURNITUREDATA_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0xC2371D0)
#define MIHOYO_HYG_CODEXFURNITUREDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC236C00)
#define MIHOYO_HYG_CODEXFURNITUREDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xC236B60)
#define MIHOYO_HYG_CODEXFURNITUREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC237160)
#define MIHOYO_HYG_CODEXFURNITUREDATA___IFIXBASEPROXY_COMPAREEXTRA_OFFSET UNITYSDK_OFFSET(0xC236BF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexFurnitureData_TypeDefinitionIndex = 12026;

	class CodexFurnitureData : public ::miHoYo::HYG::CodexItemDataBase
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_s_missingFurnTagCfgIds()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CodexFurnitureData_TypeDefinitionIndex)->GetStaticField(0xEF48, 2);
		}
		::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg _cachedFurnTagClassifyCfg; // 0x50
		::System::Boolean _furnTagCfgResolved; // 0x60
		::System::Byte _padding0[0x3];
		::System::UInt32 _subType; // 0x64

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREDATA__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		::System::Int32 __iFixBaseProxy_CompareExtra(::miHoYo::HYG::CodexDataBase* BB578268137759BE)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::CodexDataBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREDATA___IFIXBASEPROXY_COMPAREEXTRA_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::CodexDataType get_Type()
		{
			return ((::miHoYo::HYG::CodexDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREDATA_GET_TYPE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurnitureCfg get_FurnitureCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREDATA_GET_FURNITURECFG_OFFSET))(this);
		}

		::System::Int32 CompareExtra(::miHoYo::HYG::CodexDataBase* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::CodexDataBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREDATA_COMPAREEXTRA_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void FlushMissingFurnTagClassifyCfgReport()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREDATA_FLUSHMISSINGFURNTAGCLASSIFYCFGREPORT_OFFSET))();
		}

		::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg get_FurnTagClassifyCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREDATA_GET_FURNTAGCLASSIFYCFG_OFFSET))(this);
		}

		::System::UInt32 get_SubType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREDATA_GET_SUBTYPE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRecipeCfg get_RecipeCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFURNITUREDATA_GET_RECIPECFG_OFFSET))(this);
		}
	};
}
