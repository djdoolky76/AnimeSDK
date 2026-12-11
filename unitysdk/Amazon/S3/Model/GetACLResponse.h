#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class S3AccessControlList; }

#define AMAZON_S3_MODEL_GETACLRESPONSE_GET_ACCESSCONTROLLIST_OFFSET UNITYSDK_OFFSET(0xD6C14D0)
#define AMAZON_S3_MODEL_GETACLRESPONSE_SET_ACCESSCONTROLLIST_OFFSET UNITYSDK_OFFSET(0xD6C14E0)
#define AMAZON_S3_MODEL_GETACLRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C14C0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetACLResponse_TypeDefinitionIndex = 53151;

	class GetACLResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::S3AccessControlList* _AccessControlList_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLRESPONSE__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::S3AccessControlList* get_AccessControlList()
		{
			return ((::Amazon::S3::Model::S3AccessControlList*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLRESPONSE_GET_ACCESSCONTROLLIST_OFFSET))(this);
		}

		::System::Void set_AccessControlList(::Amazon::S3::Model::S3AccessControlList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3AccessControlList*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLRESPONSE_SET_ACCESSCONTROLLIST_OFFSET))(this, E195662459BB85EA);
		}
	};
}
