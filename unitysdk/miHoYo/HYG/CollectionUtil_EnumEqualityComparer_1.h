#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class EqualityComparer_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CollectionUtil_EnumEqualityComparer_1_TypeDefinitionIndex = 24839;

	template <typename T>
	class CollectionUtil_EnumEqualityComparer_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_instance()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CollectionUtil_EnumEqualityComparer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Collections::Generic::EqualityComparer_1<T>** StaticGet_defaultComparer()
		{
			return (::System::Collections::Generic::EqualityComparer_1<T>**)Il2CppClass::FromTypeDefinitionIndex(CollectionUtil_EnumEqualityComparer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
