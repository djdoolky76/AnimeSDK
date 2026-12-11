#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/CodexDataType.h"
#include "unitysdk/miHoYo/HYG/CodexItemDataBase.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOutfitsCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecipeCfg.h"

namespace Proto { class CodexData; }

#define MIHOYO_HYG_CODEXCLOTHDATA_GET_OUTFITSCFG_OFFSET UNITYSDK_OFFSET(0xAC62EE0)
#define MIHOYO_HYG_CODEXCLOTHDATA_GET_RECIPECFG_OFFSET UNITYSDK_OFFSET(0xAC62FE0)
#define MIHOYO_HYG_CODEXCLOTHDATA_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0xAC62FD0)
#define MIHOYO_HYG_CODEXCLOTHDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xAC62F50)
#define MIHOYO_HYG_CODEXCLOTHDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAC62F60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexClothData_TypeDefinitionIndex = 4694;

	class CodexClothData : public ::miHoYo::HYG::CodexItemDataBase
	{
	public:
		::System::UInt32 _subType; // 0x50

		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCLOTHDATA__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		::miHoYo::HYG::ExcelData::BOutfitsCfg get_outfitsCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCLOTHDATA_GET_OUTFITSCFG_OFFSET))(this);
		}

		::miHoYo::HYG::CodexDataType get_Type()
		{
			return ((::miHoYo::HYG::CodexDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCLOTHDATA_GET_TYPE_OFFSET))(this);
		}

		::System::UInt32 get_SubType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCLOTHDATA_GET_SUBTYPE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRecipeCfg get_RecipeCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCLOTHDATA_GET_RECIPECFG_OFFSET))(this);
		}
	};
}
