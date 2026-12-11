#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/DictionaryEntry.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace ThirdParty::Json::LitJson { class JsonData; }

#define THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD612F20)
#define THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR_GET_ENTRY_OFFSET UNITYSDK_OFFSET(0xD612FE0)
#define THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD612D40)
#define THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD612E70)
#define THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD612DF0)
#define THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD612CC0)
#define THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD613090)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int OrderedDictionaryEnumerator_TypeDefinitionIndex = 41377;

	class OrderedDictionaryEnumerator : public ::System::Object
	{
	public:
		::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::ThirdParty::Json::LitJson::JsonData*>>* list_enumerator; // 0x10

		::System::Void _ctor(::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::ThirdParty::Json::LitJson::JsonData*>>* EEE233DF2B159D6B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::ThirdParty::Json::LitJson::JsonData*>>*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR__CTOR_OFFSET))(this, EEE233DF2B159D6B);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* get_Key()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR_GET_KEY_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Object* get_Value()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR_GET_VALUE_OFFSET))(this);
		}

		::System::Object* get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::DictionaryEntry get_Entry()
		{
			return ((::System::Collections::DictionaryEntry(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_ORDEREDDICTIONARYENUMERATOR_GET_ENTRY_OFFSET))(this);
		}
	};
}
