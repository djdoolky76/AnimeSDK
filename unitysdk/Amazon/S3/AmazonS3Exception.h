#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonServiceException.h"
#include "unitysdk/Amazon/Runtime/ErrorType.h"
#include "unitysdk/System/Net/HttpStatusCode.h"

namespace System { class Exception; }
namespace System { class String; }

#define AMAZON_S3_AMAZONS3EXCEPTION_GET_AMAZONCLOUDFRONTID_OFFSET UNITYSDK_OFFSET(0xD7D1CF0)
#define AMAZON_S3_AMAZONS3EXCEPTION_GET_AMAZONID2_OFFSET UNITYSDK_OFFSET(0xD7D1C50)
#define AMAZON_S3_AMAZONS3EXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD7D1C70)
#define AMAZON_S3_AMAZONS3EXCEPTION_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD7D1BF0)
#define AMAZON_S3_AMAZONS3EXCEPTION_GET_RESPONSEBODY_OFFSET UNITYSDK_OFFSET(0xD7D1CE0)
#define AMAZON_S3_AMAZONS3EXCEPTION_SET_AMAZONCLOUDFRONTID_OFFSET UNITYSDK_OFFSET(0xD7D1C60)
#define AMAZON_S3_AMAZONS3EXCEPTION_SET_AMAZONID2_OFFSET UNITYSDK_OFFSET(0xD7D1BD0)
#define AMAZON_S3_AMAZONS3EXCEPTION_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD7D1C00)
#define AMAZON_S3_AMAZONS3EXCEPTION_SET_RESPONSEBODY_OFFSET UNITYSDK_OFFSET(0xD7D1BE0)
#define AMAZON_S3_AMAZONS3EXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD7D1C10)
#define AMAZON_S3_AMAZONS3EXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD7A33F0)
#define AMAZON_S3_AMAZONS3EXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD7A3460)
#define AMAZON_S3_AMAZONS3EXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0xD7A3180)
#define AMAZON_S3_AMAZONS3EXCEPTION__CTOR_5_OFFSET UNITYSDK_OFFSET(0xD7A32F0)
#define AMAZON_S3_AMAZONS3EXCEPTION__CTOR_6_OFFSET UNITYSDK_OFFSET(0xD7A3220)
#define AMAZON_S3_AMAZONS3EXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A3380)

namespace Amazon::S3
{
	inline static constexpr unsigned int AmazonS3Exception_TypeDefinitionIndex = 53853;

	class AmazonS3Exception : public ::Amazon::Runtime::AmazonServiceException
	{
	public:
		::System::String* _AmazonCloudFrontId_k__BackingField; // 0xA8
		::System::String* _Region_k__BackingField; // 0xB0
		::System::String* _ResponseBody_k__BackingField; // 0xB8
		::System::String* _AmazonId2_k__BackingField; // 0xC0

		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0, ::System::String* B305E4A59F060A80)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0, B305E4A59F060A80);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_3(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION__CTOR_3_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0);
		}

		::System::Void _ctor_4(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0, ::System::String* B305E4A59F060A80, ::System::String* BADA5CF42F32476D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION__CTOR_4_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0, B305E4A59F060A80, BADA5CF42F32476D);
		}

		::System::Void _ctor_5(::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION__CTOR_5_OFFSET))(this, BA89C783CA024668);
		}

		::System::Void _ctor_6(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION__CTOR_6_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void set_AmazonId2(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION_SET_AMAZONID2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ResponseBody(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION_SET_RESPONSEBODY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Region()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION_GET_REGION_OFFSET))(this);
		}

		::System::Void set_Region(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_AmazonId2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION_GET_AMAZONID2_OFFSET))(this);
		}

		::System::Void set_AmazonCloudFrontId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION_SET_AMAZONCLOUDFRONTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION_GET_MESSAGE_OFFSET))(this);
		}

		::System::String* get_ResponseBody()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION_GET_RESPONSEBODY_OFFSET))(this);
		}

		::System::String* get_AmazonCloudFrontId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3EXCEPTION_GET_AMAZONCLOUDFRONTID_OFFSET))(this);
		}
	};
}
