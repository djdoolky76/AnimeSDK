#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class ObjectLockConfiguration; }

#define AMAZON_S3_MODEL_GETOBJECTLOCKCONFIGURATIONRESPONSE_GET_OBJECTLOCKCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD797300)
#define AMAZON_S3_MODEL_GETOBJECTLOCKCONFIGURATIONRESPONSE_ISSETOBJECTLOCKCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7972E0)
#define AMAZON_S3_MODEL_GETOBJECTLOCKCONFIGURATIONRESPONSE_SET_OBJECTLOCKCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7972F0)
#define AMAZON_S3_MODEL_GETOBJECTLOCKCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD797310)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetObjectLockConfigurationResponse_TypeDefinitionIndex = 53716;

	class GetObjectLockConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::ObjectLockConfiguration* _objectLockConfiguration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTLOCKCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetObjectLockConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTLOCKCONFIGURATIONRESPONSE_ISSETOBJECTLOCKCONFIGURATION_OFFSET))(this);
		}

		::System::Void set_ObjectLockConfiguration(::Amazon::S3::Model::ObjectLockConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ObjectLockConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTLOCKCONFIGURATIONRESPONSE_SET_OBJECTLOCKCONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::ObjectLockConfiguration* get_ObjectLockConfiguration()
		{
			return ((::Amazon::S3::Model::ObjectLockConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTLOCKCONFIGURATIONRESPONSE_GET_OBJECTLOCKCONFIGURATION_OFFSET))(this);
		}
	};
}
