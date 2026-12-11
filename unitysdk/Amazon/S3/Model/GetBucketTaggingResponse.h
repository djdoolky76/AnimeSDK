#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class Tag; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_GETBUCKETTAGGINGRESPONSE_GET_TAGSET_OFFSET UNITYSDK_OFFSET(0xD70A3B0)
#define AMAZON_S3_MODEL_GETBUCKETTAGGINGRESPONSE_ISSETTAGSET_OFFSET UNITYSDK_OFFSET(0xD70A310)
#define AMAZON_S3_MODEL_GETBUCKETTAGGINGRESPONSE_SET_TAGSET_OFFSET UNITYSDK_OFFSET(0xD70A300)
#define AMAZON_S3_MODEL_GETBUCKETTAGGINGRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD70A3C0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketTaggingResponse_TypeDefinitionIndex = 53335;

	class GetBucketTaggingResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* tagSet; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETTAGGINGRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_TagSet(::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETTAGGINGRESPONSE_SET_TAGSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetTagSet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETTAGGINGRESPONSE_ISSETTAGSET_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* get_TagSet()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETTAGGINGRESPONSE_GET_TAGSET_OFFSET))(this);
		}
	};
}
