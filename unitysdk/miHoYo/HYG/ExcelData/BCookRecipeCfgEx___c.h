#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IngredientInfo;
namespace System { template <typename T> class Predicate_1; }

#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F5CDF0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F5CE30)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX___C__GET_INGREDIENTINFOS_B__4_0_OFFSET UNITYSDK_OFFSET(0x7F5CE40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookRecipeCfgEx___c_TypeDefinitionIndex = 39919;

	class BCookRecipeCfgEx___c : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::IngredientInfo*>** StaticGet___9__4_0()
		{
			return (::System::Predicate_1<::IngredientInfo*>**)Il2CppClass::FromTypeDefinitionIndex(BCookRecipeCfgEx___c_TypeDefinitionIndex)->GetStaticField(0x202F0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BCookRecipeCfgEx___c_TypeDefinitionIndex)->GetStaticField(0x202F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _get_IngredientInfos_b__4_0(::IngredientInfo* B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::PVOID, ::IngredientInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX___C__GET_INGREDIENTINFOS_B__4_0_OFFSET))(this, B3024CD6CFE45067);
		}
	};
}
