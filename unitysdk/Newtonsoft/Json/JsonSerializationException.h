#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/JsonException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace Newtonsoft::Json { class IJsonLineInfo; }
namespace Newtonsoft::Json { class JsonReader; }
namespace System { class Exception; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION_CREATE_1_OFFSET UNITYSDK_OFFSET(0x14490990)
#define NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION_CREATE_2_OFFSET UNITYSDK_OFFSET(0x14490A40)
#define NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION_CREATE_OFFSET UNITYSDK_OFFSET(0x144841F0)
#define NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x144908E0)
#define NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14490930)
#define NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x144909F0)
#define NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0x14483CB0)
#define NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14490850)

namespace Newtonsoft::Json
{
	inline static constexpr unsigned int JsonSerializationException_TypeDefinitionIndex = 55575;

	class JsonSerializationException : public ::Newtonsoft::Json::JsonException
	{
	public:
		::System::String* _Path_k__BackingField; // 0x90
		::System::Int32 _LinePosition_k__BackingField; // 0x98
		::System::Int32 _LineNumber_k__BackingField; // 0x9C

		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::String* F3750C4E81B54C2E, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Exception*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, F3750C4E81B54C2E, EB0DAE725B00DFBB, B97D5671456AD104, BA89C783CA024668);
		}

		::System::Void _ctor_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION__CTOR_1_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION__CTOR_3_OFFSET))(this);
		}

		::System::Void _ctor_4(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION__CTOR_4_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		static ::Newtonsoft::Json::JsonSerializationException* Create(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::Newtonsoft::Json::JsonSerializationException*(*)(::Newtonsoft::Json::JsonReader*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION_CREATE_OFFSET))(E7463CBF5EA2F720, E4F2DCCA5EBA2BCF);
		}

		static ::Newtonsoft::Json::JsonSerializationException* Create_1(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BCE23960CECEBA60)
		{
			return ((::Newtonsoft::Json::JsonSerializationException*(*)(::Newtonsoft::Json::JsonReader*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION_CREATE_1_OFFSET))(E7463CBF5EA2F720, E4F2DCCA5EBA2BCF, BCE23960CECEBA60);
		}

		static ::Newtonsoft::Json::JsonSerializationException* Create_2(::Newtonsoft::Json::IJsonLineInfo* A764593CD56DED14, ::System::String* F3750C4E81B54C2E, ::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BCE23960CECEBA60)
		{
			return ((::Newtonsoft::Json::JsonSerializationException*(*)(::Newtonsoft::Json::IJsonLineInfo*, ::System::String*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONSERIALIZATIONEXCEPTION_CREATE_2_OFFSET))(A764593CD56DED14, F3750C4E81B54C2E, E4F2DCCA5EBA2BCF, BCE23960CECEBA60);
		}
	};
}
