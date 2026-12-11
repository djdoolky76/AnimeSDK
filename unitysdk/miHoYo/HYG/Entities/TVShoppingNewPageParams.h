#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

#define MIHOYO_HYG_ENTITIES_TVSHOPPINGNEWPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD1EBAA0)
#define MIHOYO_HYG_ENTITIES_TVSHOPPINGNEWPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xD1EBA90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TVShoppingNewPageParams_TypeDefinitionIndex = 17601;

	class TVShoppingNewPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TVSHOPPINGNEWPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TVSHOPPINGNEWPAGEPARAMS_EXECUTE_OFFSET))(this);
		}
	};
}
