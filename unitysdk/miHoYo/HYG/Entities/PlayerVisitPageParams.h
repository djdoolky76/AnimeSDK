#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_PLAYERVISITPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC7788E0)
#define MIHOYO_HYG_ENTITIES_PLAYERVISITPAGEPARAMS_GET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xC7788D0)
#define MIHOYO_HYG_ENTITIES_PLAYERVISITPAGEPARAMS_SET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xC778AF0)
#define MIHOYO_HYG_ENTITIES_PLAYERVISITPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xC778B00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PlayerVisitPageParams_TypeDefinitionIndex = 14119;

	class PlayerVisitPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::miHoYo::HYG::Entities::Entity _TargetEntity_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERVISITPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_TargetEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERVISITPAGEPARAMS_GET_TARGETENTITY_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERVISITPAGEPARAMS_EXECUTE_OFFSET))(this);
		}

		::System::Void set_TargetEntity(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYERVISITPAGEPARAMS_SET_TARGETENTITY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
