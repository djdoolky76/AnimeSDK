#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGRESPONSE_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD77A200)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGRESPONSE_ISSETVERSIONID_OFFSET UNITYSDK_OFFSET(0xD77A1E0)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGRESPONSE_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD77A1F0)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD77A1D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutObjectTaggingResponse_TypeDefinitionIndex = 53634;

	class PutObjectTaggingResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::String* versionId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetVersionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGRESPONSE_ISSETVERSIONID_OFFSET))(this);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGRESPONSE_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGRESPONSE_GET_VERSIONID_OFFSET))(this);
		}
	};
}
