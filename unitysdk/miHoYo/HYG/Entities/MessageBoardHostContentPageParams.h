#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_MESSAGEBOARDHOSTCONTENTPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC549140)
#define MIHOYO_HYG_ENTITIES_MESSAGEBOARDHOSTCONTENTPAGEPARAMS_GET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xC549500)
#define MIHOYO_HYG_ENTITIES_MESSAGEBOARDHOSTCONTENTPAGEPARAMS_SET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xC549510)
#define MIHOYO_HYG_ENTITIES_MESSAGEBOARDHOSTCONTENTPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xC5494F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MessageBoardHostContentPageParams_TypeDefinitionIndex = 1454;

	class MessageBoardHostContentPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::miHoYo::HYG::Entities::Entity _TargetEntity_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MESSAGEBOARDHOSTCONTENTPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MESSAGEBOARDHOSTCONTENTPAGEPARAMS_EXECUTE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_TargetEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MESSAGEBOARDHOSTCONTENTPAGEPARAMS_GET_TARGETENTITY_OFFSET))(this);
		}

		::System::Void set_TargetEntity(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MESSAGEBOARDHOSTCONTENTPAGEPARAMS_SET_TARGETENTITY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
