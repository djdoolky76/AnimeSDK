#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_MITAICOBUILDBOXPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x891AB90)
#define MIHOYO_HYG_ENTITIES_MITAICOBUILDBOXPAGEPARAMS_GET_BOXENTITY_OFFSET UNITYSDK_OFFSET(0x891AB80)
#define MIHOYO_HYG_ENTITIES_MITAICOBUILDBOXPAGEPARAMS_SET_BOXENTITY_OFFSET UNITYSDK_OFFSET(0x891ADB0)
#define MIHOYO_HYG_ENTITIES_MITAICOBUILDBOXPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x891ADA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MiTaiCoBuildBoxPageParams_TypeDefinitionIndex = 19731;

	class MiTaiCoBuildBoxPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::miHoYo::HYG::Entities::Entity _BoxEntity_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MITAICOBUILDBOXPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_BoxEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MITAICOBUILDBOXPAGEPARAMS_GET_BOXENTITY_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MITAICOBUILDBOXPAGEPARAMS_EXECUTE_OFFSET))(this);
		}

		::System::Void set_BoxEntity(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MITAICOBUILDBOXPAGEPARAMS_SET_BOXENTITY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
