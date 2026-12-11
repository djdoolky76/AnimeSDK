#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_BatchEntityState_TypeDefinitionIndex = 2427;

	struct alignas(8) EntityManagerCore_BatchEntityState
	{
		::System::Int32 SerializedIndex; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 EntityId; // 0x18
		::miHoYo::HYG::Entities::Entity Entity; // 0x20
		::miHoYo::HYG::Entities::EntityInterfaceComponent* Eic; // 0x30
		::miHoYo::HYG::Entities::EntityAuthoring* Authoring; // 0x38
		::System::UInt16 EicTypeId; // 0x40
		::System::Boolean IsReplicationRelated; // 0x42
		::System::Boolean OriginalAutoSyncVisual; // 0x43
	};
}
