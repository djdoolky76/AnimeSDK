#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IComparer_1; }
namespace System::Collections::Immutable { template <typename T> class ImmutableSortedSet_1; }

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int ImmutableSortedSet_1_TypeDefinitionIndex = 59279;

	template <typename T>
	class ImmutableSortedSet_1 : public ::System::Object
	{
	public:
		static ::System::Collections::Immutable::ImmutableSortedSet_1<T>** StaticGet_Empty()
		{
			return (::System::Collections::Immutable::ImmutableSortedSet_1<T>**)Il2CppClass::FromTypeDefinitionIndex(ImmutableSortedSet_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Object* _root; // 0x0
		::System::Collections::Generic::IComparer_1<T>* _comparer; // 0x0
	};
}
