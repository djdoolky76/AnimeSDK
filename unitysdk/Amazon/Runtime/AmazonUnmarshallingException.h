#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonServiceException.h"
#include "unitysdk/System/Net/HttpStatusCode.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION_APPENDFORMAT_OFFSET UNITYSDK_OFFSET(0xD546AB0)
#define AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION_GET_LASTKNOWNLOCATION_OFFSET UNITYSDK_OFFSET(0xD546DB0)
#define AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD546850)
#define AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION_GET_RESPONSEBODY_OFFSET UNITYSDK_OFFSET(0xD546C60)
#define AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION_SET_LASTKNOWNLOCATION_OFFSET UNITYSDK_OFFSET(0xD546C70)
#define AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION_SET_RESPONSEBODY_OFFSET UNITYSDK_OFFSET(0xD546C50)
#define AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD546C80)
#define AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD546DC0)
#define AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD546E60)
#define AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0xD546F20)
#define AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD546B30)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AmazonUnmarshallingException_TypeDefinitionIndex = 40798;

	class AmazonUnmarshallingException : public ::Amazon::Runtime::AmazonServiceException
	{
	public:
		::System::String* _LastKnownLocation_k__BackingField; // 0xA8
		::System::String* _ResponseBody_k__BackingField; // 0xB0

		::System::Void _ctor(::System::String* B6D29A0189112A97, ::System::String* EB3B9C57E583D70F, ::System::Exception* BA89C783CA024668, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Exception*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION__CTOR_OFFSET))(this, B6D29A0189112A97, EB3B9C57E583D70F, BA89C783CA024668, F50E3432EB28C8F0);
		}

		::System::Void _ctor_1(::System::String* B6D29A0189112A97, ::System::String* EB3B9C57E583D70F, ::System::String* EA3B69F85CF8754D, ::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION__CTOR_1_OFFSET))(this, B6D29A0189112A97, EB3B9C57E583D70F, EA3B69F85CF8754D, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_2(::System::String* B6D29A0189112A97, ::System::String* EB3B9C57E583D70F, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION__CTOR_2_OFFSET))(this, B6D29A0189112A97, EB3B9C57E583D70F, BA89C783CA024668);
		}

		::System::Void _ctor_3(::System::String* B6D29A0189112A97, ::System::String* EB3B9C57E583D70F, ::System::String* EA3B69F85CF8754D, ::System::Exception* BA89C783CA024668, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Exception*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION__CTOR_3_OFFSET))(this, B6D29A0189112A97, EB3B9C57E583D70F, EA3B69F85CF8754D, BA89C783CA024668, F50E3432EB28C8F0);
		}

		::System::Void _ctor_4(::System::String* B6D29A0189112A97, ::System::String* EB3B9C57E583D70F, ::System::String* EA3B69F85CF8754D, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION__CTOR_4_OFFSET))(this, B6D29A0189112A97, EB3B9C57E583D70F, EA3B69F85CF8754D, BA89C783CA024668);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION_GET_MESSAGE_OFFSET))(this);
		}

		::System::Void set_ResponseBody(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION_SET_RESPONSEBODY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ResponseBody()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION_GET_RESPONSEBODY_OFFSET))(this);
		}

		static ::System::Void AppendFormat(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::String* FE25F91B8C8E97FF, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION_APPENDFORMAT_OFFSET))(F6B9AE4BB8478CD7, FE25F91B8C8E97FF, E195662459BB85EA);
		}

		::System::Void set_LastKnownLocation(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION_SET_LASTKNOWNLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_LastKnownLocation()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONUNMARSHALLINGEXCEPTION_GET_LASTKNOWNLOCATION_OFFSET))(this);
		}
	};
}
