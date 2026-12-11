#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Collections/DictionaryEntry.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int DictionaryWrapper_2___c_TypeDefinitionIndex = 55332;

	template <typename T1, typename T2>
	class DictionaryWrapper_2___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DictionaryWrapper_2___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Collections::DictionaryEntry, ::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>>** StaticGet___9__29_0()
		{
			return (::System::Func_2<::System::Collections::DictionaryEntry, ::System::Collections::Generic::KeyValuePair_2<::System::Object*, T1>>**)Il2CppClass::FromTypeDefinitionIndex(DictionaryWrapper_2___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
