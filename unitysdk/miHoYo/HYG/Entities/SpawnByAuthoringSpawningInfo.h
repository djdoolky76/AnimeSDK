#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LocalEntitySpawningInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_ENTITIES_SPAWNBYAUTHORINGSPAWNINGINFO_GET_EICID_OFFSET UNITYSDK_OFFSET(0xBDA76B0)
#define MIHOYO_HYG_ENTITIES_SPAWNBYAUTHORINGSPAWNINGINFO_SET_EICID_OFFSET UNITYSDK_OFFSET(0xBDA76C0)
#define MIHOYO_HYG_ENTITIES_SPAWNBYAUTHORINGSPAWNINGINFO_SPAWNLOCALLY_OFFSET UNITYSDK_OFFSET(0xBDA7500)
#define MIHOYO_HYG_ENTITIES_SPAWNBYAUTHORINGSPAWNINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBDA74F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SpawnByAuthoringSpawningInfo_TypeDefinitionIndex = 10790;

	class SpawnByAuthoringSpawningInfo : public ::miHoYo::HYG::Entities::LocalEntitySpawningInfo
	{
	public:
		::System::UInt32 _EicId_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SPAWNBYAUTHORINGSPAWNINGINFO__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity SpawnLocally(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SPAWNBYAUTHORINGSPAWNINGINFO_SPAWNLOCALLY_OFFSET))(this, E2A68BFF96216418);
		}

		::System::UInt32 get_EicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SPAWNBYAUTHORINGSPAWNINGINFO_GET_EICID_OFFSET))(this);
		}

		::System::Void set_EicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SPAWNBYAUTHORINGSPAWNINGINFO_SET_EICID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
