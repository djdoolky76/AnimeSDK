#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int ImmutableSortedDictionary_2_Node_TypeDefinitionIndex = 59348;

	template <typename T1, typename T2>
	class ImmutableSortedDictionary_2_Node : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_EmptyNode()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ImmutableSortedDictionary_2_Node_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		T1 _key; // 0x0
		T2 _value; // 0x0
		::System::Boolean _frozen; // 0x0
		::System::Byte _height; // 0x0
		::System::Object* _left; // 0x0
		::System::Object* _right; // 0x0
	};
}
