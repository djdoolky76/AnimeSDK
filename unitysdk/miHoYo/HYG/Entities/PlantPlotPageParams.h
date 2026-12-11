#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_PLANTPLOTPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBE76330)
#define MIHOYO_HYG_ENTITIES_PLANTPLOTPAGEPARAMS_GET_KEEPERENTITY_OFFSET UNITYSDK_OFFSET(0xBE76480)
#define MIHOYO_HYG_ENTITIES_PLANTPLOTPAGEPARAMS_SET_KEEPERENTITY_OFFSET UNITYSDK_OFFSET(0xBE76490)
#define MIHOYO_HYG_ENTITIES_PLANTPLOTPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xBE76470)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PlantPlotPageParams_TypeDefinitionIndex = 10954;

	class PlantPlotPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::miHoYo::HYG::Entities::Entity _KeeperEntity_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLANTPLOTPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLANTPLOTPAGEPARAMS_EXECUTE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_KeeperEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLANTPLOTPAGEPARAMS_GET_KEEPERENTITY_OFFSET))(this);
		}

		::System::Void set_KeeperEntity(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLANTPLOTPAGEPARAMS_SET_KEEPERENTITY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
