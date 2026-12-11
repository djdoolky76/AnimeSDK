#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ErrorType.h"
#include "unitysdk/Amazon/S3/AmazonS3Exception.h"
#include "unitysdk/System/Net/HttpStatusCode.h"

namespace System { class Exception; }
namespace System { class String; }

#define AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION_GET_ACTUALSIZE_OFFSET UNITYSDK_OFFSET(0xD709820)
#define AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION_GET_EXPECTEDSIZE_OFFSET UNITYSDK_OFFSET(0xD709780)
#define AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION_SET_ACTUALSIZE_OFFSET UNITYSDK_OFFSET(0xD709890)
#define AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION_SET_EXPECTEDSIZE_OFFSET UNITYSDK_OFFSET(0xD709830)
#define AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD7096F0)
#define AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD709790)
#define AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD7097A0)
#define AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0xD709840)
#define AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_5_OFFSET UNITYSDK_OFFSET(0xD7098A0)
#define AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_6_OFFSET UNITYSDK_OFFSET(0xD7098E0)
#define AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_7_OFFSET UNITYSDK_OFFSET(0xD709980)
#define AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_8_OFFSET UNITYSDK_OFFSET(0xD709990)
#define AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD709640)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int StreamSizeMismatchException_TypeDefinitionIndex = 53333;

	class StreamSizeMismatchException : public ::Amazon::S3::AmazonS3Exception
	{
	public:
		::System::Int64 _ActualSize_k__BackingField; // 0xC8
		::System::Int64 _ExpectedSize_k__BackingField; // 0xD0

		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::Int64 EE7E3ACBEB449C79, ::System::Int64 B59B342B36524114, ::System::String* B6D29A0189112A97, ::System::String* B305E4A59F060A80, ::System::String* BADA5CF42F32476D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64, ::System::Int64, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, EE7E3ACBEB449C79, B59B342B36524114, B6D29A0189112A97, B305E4A59F060A80, BADA5CF42F32476D);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF, ::System::Int64 EE7E3ACBEB449C79, ::System::Int64 B59B342B36524114, ::System::String* B6D29A0189112A97, ::System::String* B305E4A59F060A80)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64, ::System::Int64, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF, EE7E3ACBEB449C79, B59B342B36524114, B6D29A0189112A97, B305E4A59F060A80);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0);
		}

		::System::Void _ctor_3(::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_3_OFFSET))(this, BA89C783CA024668);
		}

		::System::Void _ctor_4(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_4_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_5(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0, ::System::String* B305E4A59F060A80)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_5_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0, B305E4A59F060A80);
		}

		::System::Void _ctor_6(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::System::Int64 EE7E3ACBEB449C79, ::System::Int64 B59B342B36524114, ::System::String* B6D29A0189112A97, ::System::String* B305E4A59F060A80)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::System::Int64, ::System::Int64, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_6_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, EE7E3ACBEB449C79, B59B342B36524114, B6D29A0189112A97, B305E4A59F060A80);
		}

		::System::Void _ctor_7(::System::String* E4F2DCCA5EBA2BCF, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_7_OFFSET))(this, E4F2DCCA5EBA2BCF, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0);
		}

		::System::Void _ctor_8(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION__CTOR_8_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Int64 get_ExpectedSize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION_GET_EXPECTEDSIZE_OFFSET))(this);
		}

		::System::Int64 get_ActualSize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION_GET_ACTUALSIZE_OFFSET))(this);
		}

		::System::Void set_ExpectedSize(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION_SET_EXPECTEDSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ActualSize(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMSIZEMISMATCHEXCEPTION_SET_ACTUALSIZE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
