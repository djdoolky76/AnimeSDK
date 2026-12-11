#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3::Model { class S3Grant; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_PUTWITHACLREQUEST_GET_GRANTS_OFFSET UNITYSDK_OFFSET(0xD6C2560)
#define AMAZON_S3_MODEL_PUTWITHACLREQUEST_SET_GRANTS_OFFSET UNITYSDK_OFFSET(0xD6C23F0)
#define AMAZON_S3_MODEL_PUTWITHACLREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C2400)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutWithACLRequest_TypeDefinitionIndex = 53154;

	class PutWithACLRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>* _grants; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTWITHACLREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_Grants(::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTWITHACLREQUEST_SET_GRANTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>* get_Grants()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTWITHACLREQUEST_GET_GRANTS_OFFSET))(this);
		}
	};
}
