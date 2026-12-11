#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntitySpawningInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/EntitySpawningPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_LOCALENTITYSPAWNINGINFO_GET_SPAWNINGPOLICY_OFFSET UNITYSDK_OFFSET(0xB14C850)
#define MIHOYO_HYG_ENTITIES_LOCALENTITYSPAWNINGINFO_SENDSPAWNINGREQUESTTOSERVER_OFFSET UNITYSDK_OFFSET(0xB14C790)
#define MIHOYO_HYG_ENTITIES_LOCALENTITYSPAWNINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB14C860)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LocalEntitySpawningInfo_TypeDefinitionIndex = 6485;

	class LocalEntitySpawningInfo : public ::miHoYo::HYG::Entities::EntitySpawningInfo
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOCALENTITYSPAWNINGINFO__CTOR_OFFSET))(this);
		}

		::System::UInt64 SendSpawningRequestToServer(::System::Action_1<::miHoYo::HYG::Entities::Entity>* B26718C430FAC6E2)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOCALENTITYSPAWNINGINFO_SENDSPAWNINGREQUESTTOSERVER_OFFSET))(this, B26718C430FAC6E2);
		}

		::miHoYo::HYG::Entities::EntitySpawningPolicy get_SpawningPolicy()
		{
			return ((::miHoYo::HYG::Entities::EntitySpawningPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOCALENTITYSPAWNINGINFO_GET_SPAWNINGPOLICY_OFFSET))(this);
		}
	};
}
