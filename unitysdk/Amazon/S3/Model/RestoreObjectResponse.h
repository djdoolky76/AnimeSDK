#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3 { class RequestCharged; }
namespace System { class String; }

#define AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE_GET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD7C6D50)
#define AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE_GET_RESTOREOUTPUTPATH_OFFSET UNITYSDK_OFFSET(0xD7C6D40)
#define AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE_ISSETREQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD7C6C80)
#define AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE_ISSETRESTOREOUTPUTPATH_OFFSET UNITYSDK_OFFSET(0xD7C6C60)
#define AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE_SET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD7C6D30)
#define AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE_SET_RESTOREOUTPUTPATH_OFFSET UNITYSDK_OFFSET(0xD7C6C50)
#define AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C6C70)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int RestoreObjectResponse_TypeDefinitionIndex = 53798;

	class RestoreObjectResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::String* restoreOutputPath; // 0x28
		::Amazon::S3::RequestCharged* requestCharged; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_RestoreOutputPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE_SET_RESTOREOUTPUTPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetRestoreOutputPath()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE_ISSETRESTOREOUTPUTPATH_OFFSET))(this);
		}

		::System::Boolean IsSetRequestCharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE_ISSETREQUESTCHARGED_OFFSET))(this);
		}

		::System::Void set_RequestCharged(::Amazon::S3::RequestCharged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestCharged*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE_SET_REQUESTCHARGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_RestoreOutputPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE_GET_RESTOREOUTPUTPATH_OFFSET))(this);
		}

		::Amazon::S3::RequestCharged* get_RequestCharged()
		{
			return ((::Amazon::S3::RequestCharged*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTRESPONSE_GET_REQUESTCHARGED_OFFSET))(this);
		}
	};
}
