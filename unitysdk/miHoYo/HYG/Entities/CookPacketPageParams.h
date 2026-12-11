#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_COOKPACKETPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x9F69020)
#define MIHOYO_HYG_ENTITIES_COOKPACKETPAGEPARAMS_GET_COOKWAREENTITY_OFFSET UNITYSDK_OFFSET(0x9F69010)
#define MIHOYO_HYG_ENTITIES_COOKPACKETPAGEPARAMS_SET_COOKWAREENTITY_OFFSET UNITYSDK_OFFSET(0x9F69300)
#define MIHOYO_HYG_ENTITIES_COOKPACKETPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x9F69000)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CookPacketPageParams_TypeDefinitionIndex = 23536;

	class CookPacketPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::miHoYo::HYG::Entities::Entity _CookwareEntity_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_COOKPACKETPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_CookwareEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_COOKPACKETPAGEPARAMS_GET_COOKWAREENTITY_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_COOKPACKETPAGEPARAMS_EXECUTE_OFFSET))(this);
		}

		::System::Void set_CookwareEntity(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_COOKPACKETPAGEPARAMS_SET_COOKWAREENTITY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
