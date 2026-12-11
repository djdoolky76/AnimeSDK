#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class S3StorageClass; }
namespace Amazon::S3::Model { class AccessControlTranslation; }
namespace Amazon::S3::Model { class EncryptionConfiguration; }
namespace Amazon::S3::Model { class Metrics; }
namespace Amazon::S3::Model { class ReplicationTime; }
namespace System { class String; }

#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_ACCESSCONTROLTRANSLATION_OFFSET UNITYSDK_OFFSET(0xD6C0370)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0xD6C02B0)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_BUCKETARN_OFFSET UNITYSDK_OFFSET(0xD6C0200)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_ENCRYPTIONCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6C0390)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_METRICS_OFFSET UNITYSDK_OFFSET(0xD6C0260)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_REPLICATIONTIME_OFFSET UNITYSDK_OFFSET(0xD6C01F0)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6C02A0)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETACCESSCONTROLTRANSLATION_OFFSET UNITYSDK_OFFSET(0xD6C03D0)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETACCOUNTID_OFFSET UNITYSDK_OFFSET(0xD6C0210)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETBUCKETARN_OFFSET UNITYSDK_OFFSET(0xD6C0240)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETENCRYPTIONCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6C0270)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETMETRICS_OFFSET UNITYSDK_OFFSET(0xD6C03F0)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETREPLICATIONTIME_OFFSET UNITYSDK_OFFSET(0xD6C0230)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETSTORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6C02C0)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_ACCESSCONTROLTRANSLATION_OFFSET UNITYSDK_OFFSET(0xD6C0380)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0xD6C0290)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_BUCKETARN_OFFSET UNITYSDK_OFFSET(0xD6C0400)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_ENCRYPTIONCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6C03E0)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_METRICS_OFFSET UNITYSDK_OFFSET(0xD6C03A0)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_REPLICATIONTIME_OFFSET UNITYSDK_OFFSET(0xD6C03B0)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6C0280)
#define AMAZON_S3_MODEL_REPLICATIONDESTINATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C03C0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ReplicationDestination_TypeDefinitionIndex = 53144;

	class ReplicationDestination : public ::System::Object
	{
	public:
		::Amazon::S3::Model::EncryptionConfiguration* encryptionConfiguration; // 0x10
		::Amazon::S3::Model::Metrics* metrics; // 0x18
		::System::String* bucketArn; // 0x20
		::System::String* accountId; // 0x28
		::Amazon::S3::S3StorageClass* storageClass; // 0x30
		::Amazon::S3::Model::ReplicationTime* replicationTime; // 0x38
		::Amazon::S3::Model::AccessControlTranslation* accessControlTranslation; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::ReplicationTime* get_ReplicationTime()
		{
			return ((::Amazon::S3::Model::ReplicationTime*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_REPLICATIONTIME_OFFSET))(this);
		}

		::System::String* get_BucketArn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_BUCKETARN_OFFSET))(this);
		}

		::System::Boolean IsSetAccountId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETACCOUNTID_OFFSET))(this);
		}

		::System::Boolean IsSetReplicationTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETREPLICATIONTIME_OFFSET))(this);
		}

		::System::Boolean IsSetBucketArn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETBUCKETARN_OFFSET))(this);
		}

		::Amazon::S3::Model::Metrics* get_Metrics()
		{
			return ((::Amazon::S3::Model::Metrics*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_METRICS_OFFSET))(this);
		}

		::System::Boolean IsSetEncryptionConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETENCRYPTIONCONFIGURATION_OFFSET))(this);
		}

		::System::Void set_StorageClass(::Amazon::S3::S3StorageClass* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::S3StorageClass*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_STORAGECLASS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AccountId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_ACCOUNTID_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::S3StorageClass* get_StorageClass()
		{
			return ((::Amazon::S3::S3StorageClass*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_STORAGECLASS_OFFSET))(this);
		}

		::System::String* get_AccountId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_ACCOUNTID_OFFSET))(this);
		}

		::System::Boolean IsSetStorageClass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETSTORAGECLASS_OFFSET))(this);
		}

		::Amazon::S3::Model::AccessControlTranslation* get_AccessControlTranslation()
		{
			return ((::Amazon::S3::Model::AccessControlTranslation*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_ACCESSCONTROLTRANSLATION_OFFSET))(this);
		}

		::System::Void set_AccessControlTranslation(::Amazon::S3::Model::AccessControlTranslation* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::AccessControlTranslation*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_ACCESSCONTROLTRANSLATION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::EncryptionConfiguration* get_EncryptionConfiguration()
		{
			return ((::Amazon::S3::Model::EncryptionConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_GET_ENCRYPTIONCONFIGURATION_OFFSET))(this);
		}

		::System::Void set_Metrics(::Amazon::S3::Model::Metrics* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Metrics*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_METRICS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ReplicationTime(::Amazon::S3::Model::ReplicationTime* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ReplicationTime*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_REPLICATIONTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetAccessControlTranslation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETACCESSCONTROLTRANSLATION_OFFSET))(this);
		}

		::System::Void set_EncryptionConfiguration(::Amazon::S3::Model::EncryptionConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::EncryptionConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_ENCRYPTIONCONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetMetrics()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_ISSETMETRICS_OFFSET))(this);
		}

		::System::Void set_BucketArn(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONDESTINATION_SET_BUCKETARN_OFFSET))(this, E195662459BB85EA);
		}
	};
}
