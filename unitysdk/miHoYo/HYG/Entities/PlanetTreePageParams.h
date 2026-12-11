#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

#define MIHOYO_HYG_ENTITIES_PLANETTREEPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xB2182D0)
#define MIHOYO_HYG_ENTITIES_PLANETTREEPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xB2182C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PlanetTreePageParams_TypeDefinitionIndex = 6707;

	class PlanetTreePageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLANETTREEPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLANETTREEPAGEPARAMS_EXECUTE_OFFSET))(this);
		}
	};
}
