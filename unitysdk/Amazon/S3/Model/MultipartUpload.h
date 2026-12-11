#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3 { class ChecksumType; }
namespace Amazon::S3 { class S3StorageClass; }
namespace Amazon::S3::Model { class Initiator; }
namespace Amazon::S3::Model { class Owner; }
namespace System { class String; }

#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6DD140)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_CHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD6DCFB0)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_INITIATED_OFFSET UNITYSDK_OFFSET(0xD6B1680)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_INITIATOR_OFFSET UNITYSDK_OFFSET(0xD6DCE80)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD6DD160)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xD6DCEA0)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6DCFA0)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_UPLOADID_OFFSET UNITYSDK_OFFSET(0xD6DCE90)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6DD080)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETCHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD6DCFC0)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETINITIATED_OFFSET UNITYSDK_OFFSET(0xD6DD1B0)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETINITIATOR_OFFSET UNITYSDK_OFFSET(0xD6DCEC0)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD6DCEB0)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETOWNER_OFFSET UNITYSDK_OFFSET(0xD6DD1A0)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETSTORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6DCEF0)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETUPLOADID_OFFSET UNITYSDK_OFFSET(0xD6DD1E0)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6DD130)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_CHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD6DCEE0)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_INITIATED_OFFSET UNITYSDK_OFFSET(0xD6DD1C0)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_INITIATOR_OFFSET UNITYSDK_OFFSET(0xD6DD190)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD6DCED0)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xD6DD180)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6DD170)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_UPLOADID_OFFSET UNITYSDK_OFFSET(0xD6DD070)
#define AMAZON_S3_MODEL_MULTIPARTUPLOAD__CTOR_OFFSET UNITYSDK_OFFSET(0xD6DD150)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MultipartUpload_TypeDefinitionIndex = 53263;

	class MultipartUpload : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::Amazon::S3::ChecksumType* checksumType; // 0x18
		::System::String* uploadId; // 0x20
		::Amazon::S3::Model::Owner* owner; // 0x28
		::Amazon::S3::Model::Initiator* initiator; // 0x30
		::Amazon::S3::S3StorageClass* storageClass; // 0x38
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x40
		::System::Nullable_1<::System::DateTime> initiated; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::Initiator* get_Initiator()
		{
			return ((::Amazon::S3::Model::Initiator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_INITIATOR_OFFSET))(this);
		}

		::System::String* get_UploadId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_UPLOADID_OFFSET))(this);
		}

		::Amazon::S3::Model::Owner* get_Owner()
		{
			return ((::Amazon::S3::Model::Owner*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_OWNER_OFFSET))(this);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETKEY_OFFSET))(this);
		}

		::System::Boolean IsSetInitiator()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETINITIATOR_OFFSET))(this);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumType(::Amazon::S3::ChecksumType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_CHECKSUMTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetStorageClass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETSTORAGECLASS_OFFSET))(this);
		}

		::Amazon::S3::S3StorageClass* get_StorageClass()
		{
			return ((::Amazon::S3::S3StorageClass*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_STORAGECLASS_OFFSET))(this);
		}

		::Amazon::S3::ChecksumType* get_ChecksumType()
		{
			return ((::Amazon::S3::ChecksumType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_CHECKSUMTYPE_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETCHECKSUMTYPE_OFFSET))(this);
		}

		::System::Void set_UploadId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_UPLOADID_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_Initiated()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_INITIATED_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_GET_KEY_OFFSET))(this);
		}

		::System::Void set_StorageClass(::Amazon::S3::S3StorageClass* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::S3StorageClass*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_STORAGECLASS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Owner(::Amazon::S3::Model::Owner* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Owner*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Initiator(::Amazon::S3::Model::Initiator* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Initiator*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_INITIATOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetInitiated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETINITIATED_OFFSET))(this);
		}

		::System::Void set_Initiated(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_SET_INITIATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetUploadId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MULTIPARTUPLOAD_ISSETUPLOADID_OFFSET))(this);
		}
	};
}
