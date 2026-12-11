#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ErrorType.h"
#include "unitysdk/Amazon/S3/AmazonS3Exception.h"
#include "unitysdk/System/Net/HttpStatusCode.h"

namespace System { class Exception; }
namespace System { class String; }

#define AMAZON_S3_MODEL_BUCKETALREADYOWNEDBYYOUEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD7734D0)
#define AMAZON_S3_MODEL_BUCKETALREADYOWNEDBYYOUEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD7734E0)
#define AMAZON_S3_MODEL_BUCKETALREADYOWNEDBYYOUEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD773530)
#define AMAZON_S3_MODEL_BUCKETALREADYOWNEDBYYOUEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0xD773540)
#define AMAZON_S3_MODEL_BUCKETALREADYOWNEDBYYOUEXCEPTION__CTOR_5_OFFSET UNITYSDK_OFFSET(0xD721610)
#define AMAZON_S3_MODEL_BUCKETALREADYOWNEDBYYOUEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD773450)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int BucketAlreadyOwnedByYouException_TypeDefinitionIndex = 53621;

	class BucketAlreadyOwnedByYouException : public ::Amazon::S3::AmazonS3Exception
	{
	public:
		::System::Void _ctor(::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BUCKETALREADYOWNEDBYYOUEXCEPTION__CTOR_OFFSET))(this, BA89C783CA024668);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BUCKETALREADYOWNEDBYYOUEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BUCKETALREADYOWNEDBYYOUEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_3(::System::String* E4F2DCCA5EBA2BCF, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BUCKETALREADYOWNEDBYYOUEXCEPTION__CTOR_3_OFFSET))(this, E4F2DCCA5EBA2BCF, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0);
		}

		::System::Void _ctor_4(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BUCKETALREADYOWNEDBYYOUEXCEPTION__CTOR_4_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_5(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0, ::System::String* B305E4A59F060A80, ::System::String* BADA5CF42F32476D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BUCKETALREADYOWNEDBYYOUEXCEPTION__CTOR_5_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0, B305E4A59F060A80, BADA5CF42F32476D);
		}
	};
}
