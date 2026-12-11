#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_DELETEOBJECTTAGGINGRESPONSE_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD7CAF80)
#define AMAZON_S3_MODEL_DELETEOBJECTTAGGINGRESPONSE_ISSETVERSIONID_OFFSET UNITYSDK_OFFSET(0xD7CAFA0)
#define AMAZON_S3_MODEL_DELETEOBJECTTAGGINGRESPONSE_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD7CAF90)
#define AMAZON_S3_MODEL_DELETEOBJECTTAGGINGRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CAF70)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteObjectTaggingResponse_TypeDefinitionIndex = 53818;

	class DeleteObjectTaggingResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::String* versionId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTTAGGINGRESPONSE__CTOR_OFFSET))(this);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTTAGGINGRESPONSE_GET_VERSIONID_OFFSET))(this);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTTAGGINGRESPONSE_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetVersionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTTAGGINGRESPONSE_ISSETVERSIONID_OFFSET))(this);
		}
	};
}
