#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class Tag; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_GETOBJECTTAGGINGRESPONSE_GET_TAGGING_OFFSET UNITYSDK_OFFSET(0xD762220)
#define AMAZON_S3_MODEL_GETOBJECTTAGGINGRESPONSE_SET_TAGGING_OFFSET UNITYSDK_OFFSET(0xD762210)
#define AMAZON_S3_MODEL_GETOBJECTTAGGINGRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD762230)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetObjectTaggingResponse_TypeDefinitionIndex = 53561;

	class GetObjectTaggingResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* tagging; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTAGGINGRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_Tagging(::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTAGGINGRESPONSE_SET_TAGGING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* get_Tagging()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTAGGINGRESPONSE_GET_TAGGING_OFFSET))(this);
		}
	};
}
