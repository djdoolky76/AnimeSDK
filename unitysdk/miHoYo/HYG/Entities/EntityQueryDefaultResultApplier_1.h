#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityQueryDefaultResultApplier_1_TypeDefinitionIndex = 20928;

	template <typename T>
	class EntityQueryDefaultResultApplier_1 : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet__isCreated()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EntityQueryDefaultResultApplier_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
