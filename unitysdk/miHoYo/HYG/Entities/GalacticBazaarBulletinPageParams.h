#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

#define MIHOYO_HYG_ENTITIES_GALACTICBAZAARBULLETINPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xABB8A90)
#define MIHOYO_HYG_ENTITIES_GALACTICBAZAARBULLETINPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xABB8BE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GalacticBazaarBulletinPageParams_TypeDefinitionIndex = 4429;

	class GalacticBazaarBulletinPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GALACTICBAZAARBULLETINPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GALACTICBAZAARBULLETINPAGEPARAMS_EXECUTE_OFFSET))(this);
		}
	};
}
