#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/JsonException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace Newtonsoft::Json { class JsonWriter; }
namespace System { class Exception; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CREATE_1_OFFSET UNITYSDK_OFFSET(0x14415390)
#define NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CREATE_OFFSET UNITYSDK_OFFSET(0x1446E790)
#define NEWTONSOFT_JSON_JSONWRITEREXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1446E8D0)
#define NEWTONSOFT_JSON_JSONWRITEREXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1446E920)
#define NEWTONSOFT_JSON_JSONWRITEREXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1446E860)

namespace Newtonsoft::Json
{
	inline static constexpr unsigned int JsonWriterException_TypeDefinitionIndex = 55516;

	class JsonWriterException : public ::Newtonsoft::Json::JsonException
	{
	public:
		::System::String* _Path_k__BackingField; // 0x90

		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::String* F3750C4E81B54C2E, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONWRITEREXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, F3750C4E81B54C2E, BA89C783CA024668);
		}

		::System::Void _ctor_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONWRITEREXCEPTION__CTOR_1_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONWRITEREXCEPTION__CTOR_2_OFFSET))(this);
		}

		static ::Newtonsoft::Json::JsonWriterException* Create(::System::String* F3750C4E81B54C2E, ::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BCE23960CECEBA60)
		{
			return ((::Newtonsoft::Json::JsonWriterException*(*)(::System::String*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CREATE_OFFSET))(F3750C4E81B54C2E, E4F2DCCA5EBA2BCF, BCE23960CECEBA60);
		}

		static ::Newtonsoft::Json::JsonWriterException* Create_1(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BCE23960CECEBA60)
		{
			return ((::Newtonsoft::Json::JsonWriterException*(*)(::Newtonsoft::Json::JsonWriter*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CREATE_1_OFFSET))(B206610914361C19, E4F2DCCA5EBA2BCF, BCE23960CECEBA60);
		}
	};
}
