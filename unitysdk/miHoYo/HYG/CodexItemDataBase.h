#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/CodexDataBase.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecipeCfg.h"

namespace Proto { class CodexData; }

#define MIHOYO_HYG_CODEXITEMDATABASE_GETRECIPECFGBYITEMID_OFFSET UNITYSDK_OFFSET(0xD313000)
#define MIHOYO_HYG_CODEXITEMDATABASE_GET_ENTITYCFG_OFFSET UNITYSDK_OFFSET(0xD3134D0)
#define MIHOYO_HYG_CODEXITEMDATABASE_GET_ITEMCFG_OFFSET UNITYSDK_OFFSET(0xD2E08D0)
#define MIHOYO_HYG_CODEXITEMDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3134C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexItemDataBase_TypeDefinitionIndex = 18052;

	class CodexItemDataBase : public ::miHoYo::HYG::CodexDataBase
	{
	public:
		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXITEMDATABASE__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		static ::miHoYo::HYG::ExcelData::BRecipeCfg GetRecipeCfgByItemId(::System::UInt32 B02D9A54DB0AAF1A)
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeCfg(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXITEMDATABASE_GETRECIPECFGBYITEMID_OFFSET))(B02D9A54DB0AAF1A);
		}

		::miHoYo::HYG::ExcelData::BItemCfg get_ItemCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BItemCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXITEMDATABASE_GET_ITEMCFG_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityCfg get_EntityCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXITEMDATABASE_GET_ENTITYCFG_OFFSET))(this);
		}
	};
}
