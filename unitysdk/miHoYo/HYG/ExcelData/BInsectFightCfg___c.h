#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BInsectFightCfg.h"

namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EDECF0)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7EDED30)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG___C__ENSUREINITIALIZED_B__3_0_OFFSET UNITYSDK_OFFSET(0x7EDED40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BInsectFightCfg___c_TypeDefinitionIndex = 39602;

	class BInsectFightCfg___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::miHoYo::HYG::ExcelData::BInsectFightCfg>** StaticGet___9__3_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::ExcelData::BInsectFightCfg>**)Il2CppClass::FromTypeDefinitionIndex(BInsectFightCfg___c_TypeDefinitionIndex)->GetStaticField(0x200C8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BInsectFightCfg___c_TypeDefinitionIndex)->GetStaticField(0x200D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _EnsureInitialized_b__3_0(::miHoYo::HYG::ExcelData::BInsectFightCfg BF834F5665C88EA2, ::miHoYo::HYG::ExcelData::BInsectFightCfg E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ExcelData::BInsectFightCfg, ::miHoYo::HYG::ExcelData::BInsectFightCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG___C__ENSUREINITIALIZED_B__3_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
