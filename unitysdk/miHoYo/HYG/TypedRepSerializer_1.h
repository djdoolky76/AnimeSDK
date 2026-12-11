#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { template <typename T> class TypedRepSerializer_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TypedRepSerializer_1_TypeDefinitionIndex = 27452;

	template <typename T>
	class TypedRepSerializer_1
	{
	public:
		static ::miHoYo::HYG::TypedRepSerializer_1<T>** StaticGet_Instance()
		{
			return (::miHoYo::HYG::TypedRepSerializer_1<T>**)Il2CppClass::FromTypeDefinitionIndex(TypedRepSerializer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
