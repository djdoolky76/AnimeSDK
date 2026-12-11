#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int Undo_UpdateMultipleEICEntitiesInPlaceEditAction_Data_TypeDefinitionIndex = 3599;

	struct alignas(4) Undo_UpdateMultipleEICEntitiesInPlaceEditAction_Data
	{
		::miHoYo::HYG::Entities::EditingEntityData undoSnapshot; // 0x10
		::miHoYo::HYG::Entities::EditingEntityData redoSnapshot; // 0x6B0
	};
}
