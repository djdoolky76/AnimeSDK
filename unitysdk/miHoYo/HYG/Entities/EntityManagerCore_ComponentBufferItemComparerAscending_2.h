#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_ComponentBufferItemComparerAscending_2_TypeDefinitionIndex = 2420;

	template <typename T1, typename T2>
	class EntityManagerCore_ComponentBufferItemComparerAscending_2
	{
	public:
		static ::System::Object** StaticGet__default()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityManagerCore_ComponentBufferItemComparerAscending_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
