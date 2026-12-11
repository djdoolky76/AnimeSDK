#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/TakeSlotReq.h"

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_CACHESLOTTAKEHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0xAABC7E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager_CacheSlotTakeHandle_TypeDefinitionIndex = 4043;

	struct alignas(4) EntityManager_CacheSlotTakeHandle
	{
		::miHoYo::HYG::Entities::TakeSlotReq cacheTakeSlotReq; // 0x10
		::System::UInt64 cacheSlotTaker; // 0x30
		::System::UInt64 cacheSlotTarget; // 0x38

		::System::Void _ctor(::miHoYo::HYG::Entities::TakeSlotReq E81EDDA2E9A67668, ::System::UInt64 B5094CF7F21F1835, ::System::UInt64 B3264F49BC9D97FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::TakeSlotReq, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_CACHESLOTTAKEHANDLE__CTOR_OFFSET))(this, E81EDDA2E9A67668, B5094CF7F21F1835, B3264F49BC9D97FD);
		}
	};
}
