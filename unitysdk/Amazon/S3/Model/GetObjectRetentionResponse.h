#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class ObjectLockRetention; }

#define AMAZON_S3_MODEL_GETOBJECTRETENTIONRESPONSE_GET_RETENTION_OFFSET UNITYSDK_OFFSET(0xD7C59C0)
#define AMAZON_S3_MODEL_GETOBJECTRETENTIONRESPONSE_ISSETRETENTION_OFFSET UNITYSDK_OFFSET(0xD7C59E0)
#define AMAZON_S3_MODEL_GETOBJECTRETENTIONRESPONSE_SET_RETENTION_OFFSET UNITYSDK_OFFSET(0xD7C59B0)
#define AMAZON_S3_MODEL_GETOBJECTRETENTIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C59D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetObjectRetentionResponse_TypeDefinitionIndex = 53793;

	class GetObjectRetentionResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::ObjectLockRetention* _retention; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRETENTIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_Retention(::Amazon::S3::Model::ObjectLockRetention* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ObjectLockRetention*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRETENTIONRESPONSE_SET_RETENTION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::ObjectLockRetention* get_Retention()
		{
			return ((::Amazon::S3::Model::ObjectLockRetention*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRETENTIONRESPONSE_GET_RETENTION_OFFSET))(this);
		}

		::System::Boolean IsSetRetention()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRETENTIONRESPONSE_ISSETRETENTION_OFFSET))(this);
		}
	};
}
