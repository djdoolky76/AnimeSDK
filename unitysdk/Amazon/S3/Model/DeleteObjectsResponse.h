#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3 { class RequestCharged; }
namespace Amazon::S3::Model { class DeleteError; }
namespace Amazon::S3::Model { class DeletedObject; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_GET_DELETEDOBJECTS_OFFSET UNITYSDK_OFFSET(0xD6E9DF0)
#define AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_GET_DELETEERRORS_OFFSET UNITYSDK_OFFSET(0xD6E9FF0)
#define AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_GET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6E9DE0)
#define AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_ISSETDELETEDOBJECTS_OFFSET UNITYSDK_OFFSET(0xD6E9E00)
#define AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_ISSETDELETEERRORS_OFFSET UNITYSDK_OFFSET(0xD6E9EA0)
#define AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_ISSETREQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6E9F40)
#define AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_SET_DELETEDOBJECTS_OFFSET UNITYSDK_OFFSET(0xD6E9DC0)
#define AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_SET_DELETEERRORS_OFFSET UNITYSDK_OFFSET(0xD6E9DD0)
#define AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_SET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6E9DB0)
#define AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E9B60)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteObjectsResponse_TypeDefinitionIndex = 53307;

	class DeleteObjectsResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::DeletedObject*>* deleted; // 0x28
		::Amazon::S3::RequestCharged* requestCharged; // 0x30
		::System::Collections::Generic::List_1<::Amazon::S3::Model::DeleteError*>* errors; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_RequestCharged(::Amazon::S3::RequestCharged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestCharged*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_SET_REQUESTCHARGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DeletedObjects(::System::Collections::Generic::List_1<::Amazon::S3::Model::DeletedObject*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::DeletedObject*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_SET_DELETEDOBJECTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DeleteErrors(::System::Collections::Generic::List_1<::Amazon::S3::Model::DeleteError*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::DeleteError*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_SET_DELETEERRORS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::RequestCharged* get_RequestCharged()
		{
			return ((::Amazon::S3::RequestCharged*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_GET_REQUESTCHARGED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::DeletedObject*>* get_DeletedObjects()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::DeletedObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_GET_DELETEDOBJECTS_OFFSET))(this);
		}

		::System::Boolean IsSetDeletedObjects()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_ISSETDELETEDOBJECTS_OFFSET))(this);
		}

		::System::Boolean IsSetDeleteErrors()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_ISSETDELETEERRORS_OFFSET))(this);
		}

		::System::Boolean IsSetRequestCharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_ISSETREQUESTCHARGED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::DeleteError*>* get_DeleteErrors()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::DeleteError*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSRESPONSE_GET_DELETEERRORS_OFFSET))(this);
		}
	};
}
