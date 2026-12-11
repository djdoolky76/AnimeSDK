#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

#define MIHOYO_HYG_ENTITIES_DIYHANDBOOKPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xAE60550)
#define MIHOYO_HYG_ENTITIES_DIYHANDBOOKPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xAE60540)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DIYHandbookPageParams_TypeDefinitionIndex = 5478;

	class DIYHandbookPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DIYHANDBOOKPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DIYHANDBOOKPAGEPARAMS_EXECUTE_OFFSET))(this);
		}
	};
}
