#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_DEBUGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAAD5BE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager_DebugInfo_TypeDefinitionIndex = 4048;

	class EntityManager_DebugInfo : public ::System::Object
	{
	public:
		::System::Int32 allTime; // 0x10
		::System::Int32 dirtyTime; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_DEBUGINFO__CTOR_OFFSET))(this);
		}
	};
}
