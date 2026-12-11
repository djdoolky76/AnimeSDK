#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int ImmutableSortedDictionary_2_Node___c_TypeDefinitionIndex = 59347;

	template <typename T1, typename T2>
	class ImmutableSortedDictionary_2_Node___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ImmutableSortedDictionary_2_Node___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>, ::System::Object*>** StaticGet___9__30_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ImmutableSortedDictionary_2_Node___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>, T1>** StaticGet___9__32_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>, T1>**)Il2CppClass::FromTypeDefinitionIndex(ImmutableSortedDictionary_2_Node___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
