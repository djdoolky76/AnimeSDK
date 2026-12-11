#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG { class QueryContext; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }

#define MIHOYO_HYG_ALLFURNITUREQUERY_CHECKTARGETINRANGE_OFFSET UNITYSDK_OFFSET(0xAC30030)
#define MIHOYO_HYG_ALLFURNITUREQUERY_GET_OFFSET UNITYSDK_OFFSET(0xAC2FCA0)
#define MIHOYO_HYG_ALLFURNITUREQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0xAC2FC90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AllFurnitureQuery_TypeDefinitionIndex = 4567;

	class AllFurnitureQuery
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALLFURNITUREQUERY__CTOR_OFFSET))(this);
		}

		::System::Void Get(::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALLFURNITUREQUERY_GET_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean CheckTargetInRange(::miHoYo::HYG::QueryContext* B3A520062982CAA4, ::miHoYo::HYG::Entities::Entity E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::QueryContext*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALLFURNITUREQUERY_CHECKTARGETINRANGE_OFFSET))(this, B3A520062982CAA4, E3528DD04464D710);
		}
	};
}
