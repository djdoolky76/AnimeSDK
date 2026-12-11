#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ErrorType.h"
#include "unitysdk/Amazon/S3/AmazonS3Exception.h"
#include "unitysdk/System/Net/HttpStatusCode.h"

namespace System { class Exception; }
namespace System { class String; }

#define AMAZON_S3_MODEL_NOSUCHACCESSPOINTEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD751900)
#define AMAZON_S3_MODEL_NOSUCHACCESSPOINTEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD751960)
#define AMAZON_S3_MODEL_NOSUCHACCESSPOINTEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD751970)
#define AMAZON_S3_MODEL_NOSUCHACCESSPOINTEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0xD7519F0)
#define AMAZON_S3_MODEL_NOSUCHACCESSPOINTEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD7518F0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int NoSuchAccesspointException_TypeDefinitionIndex = 53507;

	class NoSuchAccesspointException : public ::Amazon::S3::AmazonS3Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_NOSUCHACCESSPOINTEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_NOSUCHACCESSPOINTEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_NOSUCHACCESSPOINTEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0);
		}

		::System::Void _ctor_3(::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_NOSUCHACCESSPOINTEXCEPTION__CTOR_3_OFFSET))(this, BA89C783CA024668);
		}

		::System::Void _ctor_4(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_NOSUCHACCESSPOINTEXCEPTION__CTOR_4_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
