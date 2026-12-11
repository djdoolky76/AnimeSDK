#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerHomeScoreCfg.h"

namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x85D9870)
#define MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x85D98B0)
#define MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM___C__INITCFG_B__7_0_OFFSET UNITYSDK_OFFSET(0x85D98C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule_EvaluateResultEvaluationItem___c_TypeDefinitionIndex = 145;

	class MiTaiModule_EvaluateResultEvaluationItem___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfg>** StaticGet___9__7_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfg>**)Il2CppClass::FromTypeDefinitionIndex(MiTaiModule_EvaluateResultEvaluationItem___c_TypeDefinitionIndex)->GetStaticField(0x60E0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MiTaiModule_EvaluateResultEvaluationItem___c_TypeDefinitionIndex)->GetStaticField(0x60E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _InitCfg_b__7_0(::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfg BF834F5665C88EA2, ::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfg E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfg, ::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM___C__INITCFG_B__7_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
