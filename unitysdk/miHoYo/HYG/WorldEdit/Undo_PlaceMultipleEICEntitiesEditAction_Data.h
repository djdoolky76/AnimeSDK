#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/RuntimeEICEntityEditHandler_RuntimeEditEntity.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int Undo_PlaceMultipleEICEntitiesEditAction_Data_TypeDefinitionIndex = 3595;

	struct alignas(4) Undo_PlaceMultipleEICEntitiesEditAction_Data
	{
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity editEntitySnapshot; // 0x10
		::miHoYo::HYG::Entities::EditingEntityData creationDataSnapshot; // 0x6D0
	};
}
