#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class ObjectLockLegalHold; }

#define AMAZON_S3_MODEL_GETOBJECTLEGALHOLDRESPONSE_GET_LEGALHOLD_OFFSET UNITYSDK_OFFSET(0xD69B070)
#define AMAZON_S3_MODEL_GETOBJECTLEGALHOLDRESPONSE_ISSETLEGALHOLD_OFFSET UNITYSDK_OFFSET(0xD69B050)
#define AMAZON_S3_MODEL_GETOBJECTLEGALHOLDRESPONSE_SET_LEGALHOLD_OFFSET UNITYSDK_OFFSET(0xD69B080)
#define AMAZON_S3_MODEL_GETOBJECTLEGALHOLDRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD69B060)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetObjectLegalHoldResponse_TypeDefinitionIndex = 53022;

	class GetObjectLegalHoldResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::ObjectLockLegalHold* _legalHold; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTLEGALHOLDRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetLegalHold()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTLEGALHOLDRESPONSE_ISSETLEGALHOLD_OFFSET))(this);
		}

		::Amazon::S3::Model::ObjectLockLegalHold* get_LegalHold()
		{
			return ((::Amazon::S3::Model::ObjectLockLegalHold*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTLEGALHOLDRESPONSE_GET_LEGALHOLD_OFFSET))(this);
		}

		::System::Void set_LegalHold(::Amazon::S3::Model::ObjectLockLegalHold* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ObjectLockLegalHold*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTLEGALHOLDRESPONSE_SET_LEGALHOLD_OFFSET))(this, E195662459BB85EA);
		}
	};
}
