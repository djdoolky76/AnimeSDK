#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYRETRIEVESORTUTIL_GETPLANEDEPENDENCYOWNERID_OFFSET UNITYSDK_OFFSET(0x8D44E20)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int EntityRetrieveSortUtil_TypeDefinitionIndex = 21104;

	class EntityRetrieveSortUtil : public ::System::Object
	{
	public:
		static ::System::UInt64 GetPlaneDependencyOwnerId(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper& BF4336AD773DF930, ::System::Boolean B76C369CB053D34C)
		{
			return ((::System::UInt64(*)(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYRETRIEVESORTUTIL_GETPLANEDEPENDENCYOWNERID_OFFSET))(BF4336AD773DF930, B76C369CB053D34C);
		}
	};
}
