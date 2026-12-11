#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICChangeSubEntitiesAuthoring_StateEntityConfig_TypeDefinitionIndex = 19310;

	struct alignas(8) EICChangeSubEntitiesAuthoring_StateEntityConfig
	{
		::miHoYo::HYG::GameplayTags::GameplayTag stateTag; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* socketConfigs; // 0x18
	};
}
