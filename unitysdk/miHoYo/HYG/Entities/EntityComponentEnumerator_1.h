#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityManagerCore; }
namespace miHoYo::HYG::Entities { template <typename T> class IComponentArray_1; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityComponentEnumerator_1_TypeDefinitionIndex = 21065;

	template <typename T>
	struct alignas(8) EntityComponentEnumerator_1
	{
		::System::Int32 _index; // 0x0
		::miHoYo::HYG::Entities::Entity _current; // 0x0
		::miHoYo::HYG::Entities::EntityManagerCore* _manager; // 0x0
		::miHoYo::HYG::Entities::IComponentArray_1<T>* _array; // 0x0
	};
}
