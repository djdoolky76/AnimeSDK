#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_SETTIMERDIALOGPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x9CA3FF0)
#define MIHOYO_HYG_ENTITIES_SETTIMERDIALOGPARAMS_GET_ALARMENTITY_OFFSET UNITYSDK_OFFSET(0x9CA3FE0)
#define MIHOYO_HYG_ENTITIES_SETTIMERDIALOGPARAMS_SET_ALARMENTITY_OFFSET UNITYSDK_OFFSET(0x9CA3FD0)
#define MIHOYO_HYG_ENTITIES_SETTIMERDIALOGPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x9CA3FC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SetTimerDialogParams_TypeDefinitionIndex = 22726;

	class SetTimerDialogParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::miHoYo::HYG::Entities::Entity _AlarmEntity_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SETTIMERDIALOGPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void set_AlarmEntity(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SETTIMERDIALOGPARAMS_SET_ALARMENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::Entity get_AlarmEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SETTIMERDIALOGPARAMS_GET_ALARMENTITY_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SETTIMERDIALOGPARAMS_EXECUTE_OFFSET))(this);
		}
	};
}
