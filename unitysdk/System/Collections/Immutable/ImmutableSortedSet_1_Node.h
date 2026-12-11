#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int ImmutableSortedSet_1_Node_TypeDefinitionIndex = 59278;

	template <typename T>
	class ImmutableSortedSet_1_Node : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_EmptyNode()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ImmutableSortedSet_1_Node_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		T _key; // 0x0
		::System::Boolean _frozen; // 0x0
		::System::Byte _height; // 0x0
		::System::Int32 _count; // 0x0
		::System::Object* _left; // 0x0
		::System::Object* _right; // 0x0
	};
}
