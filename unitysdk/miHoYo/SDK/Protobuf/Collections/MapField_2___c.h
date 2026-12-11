#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Collections/DictionaryEntry.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

namespace MiHoYo::SDK::Protobuf::Collections
{
	inline static constexpr unsigned int MapField_2___c_TypeDefinitionIndex = 58239;

	template <typename T1, typename T2>
	class MapField_2___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MapField_2___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>, ::System::Object*>** StaticGet___9__12_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MapField_2___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>, T1>** StaticGet___9__14_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>, T1>**)Il2CppClass::FromTypeDefinitionIndex(MapField_2___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>, ::System::Collections::DictionaryEntry>** StaticGet___9__38_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>, ::System::Collections::DictionaryEntry>**)Il2CppClass::FromTypeDefinitionIndex(MapField_2___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
