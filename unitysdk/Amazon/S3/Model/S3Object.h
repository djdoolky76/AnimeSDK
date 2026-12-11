#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ChecksumType; }
namespace Amazon::S3 { class S3StorageClass; }
namespace Amazon::S3::Model { class Owner; }
namespace Amazon::S3::Model { class RestoreStatus; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_S3OBJECT_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6E2020)
#define AMAZON_S3_MODEL_S3OBJECT_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6E2190)
#define AMAZON_S3_MODEL_S3OBJECT_GET_CHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD6E2170)
#define AMAZON_S3_MODEL_S3OBJECT_GET_ETAG_OFFSET UNITYSDK_OFFSET(0xD6E1FD0)
#define AMAZON_S3_MODEL_S3OBJECT_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD6E2000)
#define AMAZON_S3_MODEL_S3OBJECT_GET_LASTMODIFIED_OFFSET UNITYSDK_OFFSET(0xD6E21A0)
#define AMAZON_S3_MODEL_S3OBJECT_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xD6E1F00)
#define AMAZON_S3_MODEL_S3OBJECT_GET_RESTORESTATUS_OFFSET UNITYSDK_OFFSET(0xD6E2010)
#define AMAZON_S3_MODEL_S3OBJECT_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xD6E2260)
#define AMAZON_S3_MODEL_S3OBJECT_GET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6E2250)
#define AMAZON_S3_MODEL_S3OBJECT_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6E2040)
#define AMAZON_S3_MODEL_S3OBJECT_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6E21B0)
#define AMAZON_S3_MODEL_S3OBJECT_ISSETCHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD6E1F20)
#define AMAZON_S3_MODEL_S3OBJECT_ISSETETAG_OFFSET UNITYSDK_OFFSET(0xD6E1EE0)
#define AMAZON_S3_MODEL_S3OBJECT_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD6E1EF0)
#define AMAZON_S3_MODEL_S3OBJECT_ISSETLASTMODIFIED_OFFSET UNITYSDK_OFFSET(0xD6E2030)
#define AMAZON_S3_MODEL_S3OBJECT_ISSETOWNER_OFFSET UNITYSDK_OFFSET(0xD6E1EC0)
#define AMAZON_S3_MODEL_S3OBJECT_ISSETRESTORESTATUS_OFFSET UNITYSDK_OFFSET(0xD6E2160)
#define AMAZON_S3_MODEL_S3OBJECT_ISSETSIZE_OFFSET UNITYSDK_OFFSET(0xD6E1ED0)
#define AMAZON_S3_MODEL_S3OBJECT_ISSETSTORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6E2050)
#define AMAZON_S3_MODEL_S3OBJECT_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6E2110)
#define AMAZON_S3_MODEL_S3OBJECT_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6E2150)
#define AMAZON_S3_MODEL_S3OBJECT_SET_CHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD6E2180)
#define AMAZON_S3_MODEL_S3OBJECT_SET_ETAG_OFFSET UNITYSDK_OFFSET(0xD6E1EA0)
#define AMAZON_S3_MODEL_S3OBJECT_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD6E2120)
#define AMAZON_S3_MODEL_S3OBJECT_SET_LASTMODIFIED_OFFSET UNITYSDK_OFFSET(0xD6E1FE0)
#define AMAZON_S3_MODEL_S3OBJECT_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xD6E2100)
#define AMAZON_S3_MODEL_S3OBJECT_SET_RESTORESTATUS_OFFSET UNITYSDK_OFFSET(0xD6E1F10)
#define AMAZON_S3_MODEL_S3OBJECT_SET_SIZE_OFFSET UNITYSDK_OFFSET(0xD6E2130)
#define AMAZON_S3_MODEL_S3OBJECT_SET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6E1EB0)
#define AMAZON_S3_MODEL_S3OBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D5190)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3Object_TypeDefinitionIndex = 53283;

	class S3Object : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* _checksumAlgorithm; // 0x10
		::System::String* eTag; // 0x18
		::System::String* bucketName; // 0x20
		::Amazon::S3::Model::Owner* owner; // 0x28
		::Amazon::S3::Model::RestoreStatus* _restoreStatus; // 0x30
		::Amazon::S3::S3StorageClass* storageClass; // 0x38
		::System::String* key; // 0x40
		::Amazon::S3::ChecksumType* checksumType; // 0x48
		::System::Nullable_1<::System::DateTime> lastModified; // 0x50
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::Int64> size; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT__CTOR_OFFSET))(this);
		}

		::System::Void set_ETag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_SET_ETAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StorageClass(::Amazon::S3::S3StorageClass* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::S3StorageClass*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_SET_STORAGECLASS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_ISSETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_ISSETSIZE_OFFSET))(this);
		}

		::System::Boolean IsSetETag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_ISSETETAG_OFFSET))(this);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_ISSETKEY_OFFSET))(this);
		}

		::Amazon::S3::Model::Owner* get_Owner()
		{
			return ((::Amazon::S3::Model::Owner*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_GET_OWNER_OFFSET))(this);
		}

		::System::Void set_RestoreStatus(::Amazon::S3::Model::RestoreStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::RestoreStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_SET_RESTORESTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetChecksumType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_ISSETCHECKSUMTYPE_OFFSET))(this);
		}

		::System::String* get_ETag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_GET_ETAG_OFFSET))(this);
		}

		::System::Void set_LastModified(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_SET_LASTMODIFIED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_GET_KEY_OFFSET))(this);
		}

		::Amazon::S3::Model::RestoreStatus* get_RestoreStatus()
		{
			return ((::Amazon::S3::Model::RestoreStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_GET_RESTORESTATUS_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetLastModified()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_ISSETLASTMODIFIED_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetStorageClass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_ISSETSTORAGECLASS_OFFSET))(this);
		}

		::System::Void set_Owner(::Amazon::S3::Model::Owner* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Owner*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Size(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumAlgorithm(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetRestoreStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_ISSETRESTORESTATUS_OFFSET))(this);
		}

		::Amazon::S3::ChecksumType* get_ChecksumType()
		{
			return ((::Amazon::S3::ChecksumType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_GET_CHECKSUMTYPE_OFFSET))(this);
		}

		::System::Void set_ChecksumType(::Amazon::S3::ChecksumType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_SET_CHECKSUMTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_ChecksumAlgorithm()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::DateTime get_LastModified()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_GET_LASTMODIFIED_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::Amazon::S3::S3StorageClass* get_StorageClass()
		{
			return ((::Amazon::S3::S3StorageClass*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_GET_STORAGECLASS_OFFSET))(this);
		}

		::System::Int64 get_Size()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECT_GET_SIZE_OFFSET))(this);
		}
	};
}
