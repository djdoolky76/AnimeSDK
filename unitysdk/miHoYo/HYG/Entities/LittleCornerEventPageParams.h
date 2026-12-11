#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

#define MIHOYO_HYG_ENTITIES_LITTLECORNEREVENTPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xB6B4840)
#define MIHOYO_HYG_ENTITIES_LITTLECORNEREVENTPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xB6B4990)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LittleCornerEventPageParams_TypeDefinitionIndex = 8373;

	class LittleCornerEventPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LITTLECORNEREVENTPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LITTLECORNEREVENTPAGEPARAMS_EXECUTE_OFFSET))(this);
		}
	};
}
