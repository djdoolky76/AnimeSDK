#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3 { class RequestCharged; }
namespace System { class String; }

#define AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_GET_DELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD784310)
#define AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_GET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD784250)
#define AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD784210)
#define AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_ISSETDELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD784320)
#define AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_ISSETREQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD784260)
#define AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_ISSETVERSIONID_OFFSET UNITYSDK_OFFSET(0xD784340)
#define AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_SET_DELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD784330)
#define AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_SET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD784230)
#define AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD784220)
#define AMAZON_S3_MODEL_DELETEOBJECTRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD784240)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteObjectResponse_TypeDefinitionIndex = 53678;

	class DeleteObjectResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::RequestCharged* requestCharged; // 0x28
		::System::String* deleteMarker; // 0x30
		::System::String* versionId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTRESPONSE__CTOR_OFFSET))(this);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_GET_VERSIONID_OFFSET))(this);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RequestCharged(::Amazon::S3::RequestCharged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestCharged*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_SET_REQUESTCHARGED_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::RequestCharged* get_RequestCharged()
		{
			return ((::Amazon::S3::RequestCharged*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_GET_REQUESTCHARGED_OFFSET))(this);
		}

		::System::Boolean IsSetRequestCharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_ISSETREQUESTCHARGED_OFFSET))(this);
		}

		::System::String* get_DeleteMarker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_GET_DELETEMARKER_OFFSET))(this);
		}

		::System::Boolean IsSetDeleteMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_ISSETDELETEMARKER_OFFSET))(this);
		}

		::System::Void set_DeleteMarker(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_SET_DELETEMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetVersionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTRESPONSE_ISSETVERSIONID_OFFSET))(this);
		}
	};
}
