#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG { class QueryContext; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }

#define MIHOYO_HYG_ALLEICSEATQUERY_CHECKTARGETINRANGE_OFFSET UNITYSDK_OFFSET(0xA5ED2D0)
#define MIHOYO_HYG_ALLEICSEATQUERY_GET_OFFSET UNITYSDK_OFFSET(0xA5ECF20)
#define MIHOYO_HYG_ALLEICSEATQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0xA5ED2C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AllEICSeatQuery_TypeDefinitionIndex = 2752;

	class AllEICSeatQuery
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALLEICSEATQUERY__CTOR_OFFSET))(this);
		}

		::System::Void Get(::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALLEICSEATQUERY_GET_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean CheckTargetInRange(::miHoYo::HYG::QueryContext* B3A520062982CAA4, ::miHoYo::HYG::Entities::Entity E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::QueryContext*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALLEICSEATQUERY_CHECKTARGETINRANGE_OFFSET))(this, B3A520062982CAA4, E3528DD04464D710);
		}
	};
}
