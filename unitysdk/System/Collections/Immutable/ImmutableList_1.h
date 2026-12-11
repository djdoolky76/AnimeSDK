#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Immutable { template <typename T> class ImmutableList_1; }

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int ImmutableList_1_TypeDefinitionIndex = 59275;

	template <typename T>
	class ImmutableList_1 : public ::System::Object
	{
	public:
		static ::System::Collections::Immutable::ImmutableList_1<T>** StaticGet_Empty()
		{
			return (::System::Collections::Immutable::ImmutableList_1<T>**)Il2CppClass::FromTypeDefinitionIndex(ImmutableList_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Object* _root; // 0x0
	};
}
