#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class DeleteError; }
namespace Amazon::S3::Model { class DeletedObject; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSUPDATE_GET_DELETEDOBJECTS_OFFSET UNITYSDK_OFFSET(0xD79EC10)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSUPDATE_GET_DELETEERRORS_OFFSET UNITYSDK_OFFSET(0xD79EC40)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSUPDATE_SET_DELETEDOBJECTS_OFFSET UNITYSDK_OFFSET(0xD79EC00)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSUPDATE_SET_DELETEERRORS_OFFSET UNITYSDK_OFFSET(0xD79EC20)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSUPDATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD79EC30)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int S3DeleteBucketWithObjectsUpdate_TypeDefinitionIndex = 53739;

	class S3DeleteBucketWithObjectsUpdate : public ::System::Object
	{
	public:
		::System::Collections::Generic::IList_1<::Amazon::S3::Model::DeletedObject*>* _DeletedObjects_k__BackingField; // 0x10
		::System::Collections::Generic::IList_1<::Amazon::S3::Model::DeleteError*>* _DeleteErrors_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSUPDATE__CTOR_OFFSET))(this);
		}

		::System::Void set_DeletedObjects(::System::Collections::Generic::IList_1<::Amazon::S3::Model::DeletedObject*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Amazon::S3::Model::DeletedObject*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSUPDATE_SET_DELETEDOBJECTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IList_1<::Amazon::S3::Model::DeletedObject*>* get_DeletedObjects()
		{
			return ((::System::Collections::Generic::IList_1<::Amazon::S3::Model::DeletedObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSUPDATE_GET_DELETEDOBJECTS_OFFSET))(this);
		}

		::System::Void set_DeleteErrors(::System::Collections::Generic::IList_1<::Amazon::S3::Model::DeleteError*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Amazon::S3::Model::DeleteError*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSUPDATE_SET_DELETEERRORS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IList_1<::Amazon::S3::Model::DeleteError*>* get_DeleteErrors()
		{
			return ((::System::Collections::Generic::IList_1<::Amazon::S3::Model::DeleteError*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSUPDATE_GET_DELETEERRORS_OFFSET))(this);
		}
	};
}
