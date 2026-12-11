#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Entities { class EntityManager_RepUnit; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_EE6A8EFB07D0A777_FFFBE1E1F86F22A5_OFFSET UNITYSDK_OFFSET(0xAAD5DA0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_EE6A8EFB07D0A777__CTOR_OFFSET UNITYSDK_OFFSET(0xAAD3630)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager_EE6A8EFB07D0A777_TypeDefinitionIndex = 4053;

	class EntityManager_EE6A8EFB07D0A777 : public ::System::Object
	{
	public:
		::System::UInt32 A101A4F9D4DBCFEC; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_EE6A8EFB07D0A777__CTOR_OFFSET))(this);
		}

		::System::Boolean FFFBE1E1F86F22A5(::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager_RepUnit*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_EE6A8EFB07D0A777_FFFBE1E1F86F22A5_OFFSET))(this, F3832CD45C0F8187);
		}
	};
}
