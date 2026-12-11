#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/NullValueHandling.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json { class IJsonLineInfo; }
namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json::Serialization { class ErrorContext; }
namespace Newtonsoft::Json::Serialization { class ITraceWriter; }
namespace Newtonsoft::Json::Serialization { class JsonContract; }
namespace Newtonsoft::Json::Serialization { class JsonObjectContract; }
namespace Newtonsoft::Json::Serialization { class JsonProperty; }
namespace Newtonsoft::Json::Serialization { class JsonSerializerProxy; }
namespace Newtonsoft::Json::Utilities { template <typename T1, typename T2> class BidirectionalDictionary_2; }
namespace System { class Exception; }
namespace System { class String; }

#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_CLEARERRORCONTEXT_OFFSET UNITYSDK_OFFSET(0x143FE6F0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_GETERRORCONTEXT_OFFSET UNITYSDK_OFFSET(0x143FEAC0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_GET_DEFAULTREFERENCEMAPPINGS_OFFSET UNITYSDK_OFFSET(0x143FEEE0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_ISERRORHANDLED_OFFSET UNITYSDK_OFFSET(0x143FE770)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_RESOLVEDNULLVALUEHANDLING_OFFSET UNITYSDK_OFFSET(0x143FEE90)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x143FEE00)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int JsonSerializerInternalBase_TypeDefinitionIndex = 55375;

	class JsonSerializerInternalBase : public ::System::Object
	{
	public:
		::Newtonsoft::Json::Utilities::BidirectionalDictionary_2<::System::String*, ::System::Object*>* _mappings; // 0x10
		::Newtonsoft::Json::Serialization::ErrorContext* _currentErrorContext; // 0x18
		::Newtonsoft::Json::Serialization::JsonSerializerProxy* InternalSerializer; // 0x20
		::Newtonsoft::Json::Serialization::ITraceWriter* TraceWriter; // 0x28
		::Newtonsoft::Json::JsonSerializer* Serializer; // 0x30

		::System::Void _ctor(::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE__CTOR_OFFSET))(this, EC51B32D2808D557);
		}

		::System::Void ClearErrorContext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_CLEARERRORCONTEXT_OFFSET))(this);
		}

		::System::Boolean IsErrorHandled(::System::Object* BDB3FEE7491F94C2, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::System::Object* E47DD43D26DBB14C, ::Newtonsoft::Json::IJsonLineInfo* A764593CD56DED14, ::System::String* F3750C4E81B54C2E, ::System::Exception* BCE23960CECEBA60)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::Newtonsoft::Json::Serialization::JsonContract*, ::System::Object*, ::Newtonsoft::Json::IJsonLineInfo*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_ISERRORHANDLED_OFFSET))(this, BDB3FEE7491F94C2, B6337B9DBE08CD51, E47DD43D26DBB14C, A764593CD56DED14, F3750C4E81B54C2E, BCE23960CECEBA60);
		}

		::Newtonsoft::Json::Serialization::ErrorContext* GetErrorContext(::System::Object* BDB3FEE7491F94C2, ::System::Object* E5FB7B2459A7C620, ::System::String* F3750C4E81B54C2E, ::System::Exception* BF2D9C596B514F72)
		{
			return ((::Newtonsoft::Json::Serialization::ErrorContext*(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_GETERRORCONTEXT_OFFSET))(this, BDB3FEE7491F94C2, E5FB7B2459A7C620, F3750C4E81B54C2E, BF2D9C596B514F72);
		}

		::Newtonsoft::Json::NullValueHandling ResolvedNullValueHandling(::Newtonsoft::Json::Serialization::JsonObjectContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990)
		{
			return ((::Newtonsoft::Json::NullValueHandling(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonObjectContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_RESOLVEDNULLVALUEHANDLING_OFFSET))(this, FAD3F5A65D3539D0, E4A14B299BA7D990);
		}

		::Newtonsoft::Json::Utilities::BidirectionalDictionary_2<::System::String*, ::System::Object*>* get_DefaultReferenceMappings()
		{
			return ((::Newtonsoft::Json::Utilities::BidirectionalDictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALBASE_GET_DEFAULTREFERENCEMAPPINGS_OFFSET))(this);
		}
	};
}
