#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/StringComparison.h"

namespace Newtonsoft::Json::Serialization { class JsonProperty; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_ADDPROPERTY_OFFSET UNITYSDK_OFFSET(0x1448F0E0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETCLOSESTMATCHPROPERTY_OFFSET UNITYSDK_OFFSET(0x1448F300)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETKEYFORITEM_OFFSET UNITYSDK_OFFSET(0x1448F020)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0x1448F540)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_TRYGETPROPERTY_OFFSET UNITYSDK_OFFSET(0x1448F040)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1448F660)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int JsonPropertyCollection_TypeDefinitionIndex = 55572;

	class JsonPropertyCollection
	{
	public:
		::System::Collections::Generic::List_1<::Newtonsoft::Json::Serialization::JsonProperty*>* _list; // 0x30
		::System::Type* _type; // 0x38

		::System::Void _ctor(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION__CTOR_OFFSET))(this, F001312809ED3B48);
		}

		::System::String* GetKeyForItem(::Newtonsoft::Json::Serialization::JsonProperty* BFADF3D8BE4A3DE6)
		{
			return ((::System::String*(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETKEYFORITEM_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Boolean TryGetProperty(::System::String* A4976DFCF4542F84, ::Newtonsoft::Json::Serialization::JsonProperty*& BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::Newtonsoft::Json::Serialization::JsonProperty*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_TRYGETPROPERTY_OFFSET))(this, A4976DFCF4542F84, BFADF3D8BE4A3DE6);
		}

		::System::Void AddProperty(::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_ADDPROPERTY_OFFSET))(this, E4A14B299BA7D990);
		}

		::Newtonsoft::Json::Serialization::JsonProperty* GetClosestMatchProperty(::System::String* B2CD6F0768FA5797)
		{
			return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETCLOSESTMATCHPROPERTY_OFFSET))(this, B2CD6F0768FA5797);
		}

		::Newtonsoft::Json::Serialization::JsonProperty* GetProperty(::System::String* B2CD6F0768FA5797, ::System::StringComparison EA46EF0C6563FD64)
		{
			return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::System::String*, ::System::StringComparison))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONPROPERTYCOLLECTION_GETPROPERTY_OFFSET))(this, B2CD6F0768FA5797, EA46EF0C6563FD64);
		}
	};
}
