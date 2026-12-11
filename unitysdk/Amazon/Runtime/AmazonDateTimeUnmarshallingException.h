#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonUnmarshallingException.h"

namespace System { class Exception; }
namespace System { class String; }

#define AMAZON_RUNTIME_AMAZONDATETIMEUNMARSHALLINGEXCEPTION_GET_INVALIDDATETIMETOKEN_OFFSET UNITYSDK_OFFSET(0xD585E80)
#define AMAZON_RUNTIME_AMAZONDATETIMEUNMARSHALLINGEXCEPTION_SET_INVALIDDATETIMETOKEN_OFFSET UNITYSDK_OFFSET(0xD585E70)
#define AMAZON_RUNTIME_AMAZONDATETIMEUNMARSHALLINGEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD585DC0)
#define AMAZON_RUNTIME_AMAZONDATETIMEUNMARSHALLINGEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD585E90)
#define AMAZON_RUNTIME_AMAZONDATETIMEUNMARSHALLINGEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD585D00)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AmazonDateTimeUnmarshallingException_TypeDefinitionIndex = 40970;

	class AmazonDateTimeUnmarshallingException : public ::Amazon::Runtime::AmazonUnmarshallingException
	{
	public:
		::System::String* _InvalidDateTimeToken_k__BackingField; // 0xB8

		::System::Void _ctor(::System::String* B6D29A0189112A97, ::System::String* EB3B9C57E583D70F, ::System::String* EA3B69F85CF8754D, ::System::String* ECF3FD6481E38321, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONDATETIMEUNMARSHALLINGEXCEPTION__CTOR_OFFSET))(this, B6D29A0189112A97, EB3B9C57E583D70F, EA3B69F85CF8754D, ECF3FD6481E38321, BA89C783CA024668);
		}

		::System::Void _ctor_1(::System::String* B6D29A0189112A97, ::System::String* EB3B9C57E583D70F, ::System::String* ECF3FD6481E38321, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONDATETIMEUNMARSHALLINGEXCEPTION__CTOR_1_OFFSET))(this, B6D29A0189112A97, EB3B9C57E583D70F, ECF3FD6481E38321, BA89C783CA024668);
		}

		::System::Void _ctor_2(::System::String* B6D29A0189112A97, ::System::String* EB3B9C57E583D70F, ::System::String* EA3B69F85CF8754D, ::System::String* ECF3FD6481E38321, ::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONDATETIMEUNMARSHALLINGEXCEPTION__CTOR_2_OFFSET))(this, B6D29A0189112A97, EB3B9C57E583D70F, EA3B69F85CF8754D, ECF3FD6481E38321, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void set_InvalidDateTimeToken(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONDATETIMEUNMARSHALLINGEXCEPTION_SET_INVALIDDATETIMETOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_InvalidDateTimeToken()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONDATETIMEUNMARSHALLINGEXCEPTION_GET_INVALIDDATETIMETOKEN_OFFSET))(this);
		}
	};
}
