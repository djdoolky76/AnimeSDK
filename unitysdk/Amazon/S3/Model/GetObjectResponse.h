#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/StreamResponse.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::S3 { class ChecksumType; }
namespace Amazon::S3 { class ObjectLockLegalHoldStatus; }
namespace Amazon::S3 { class ObjectLockMode; }
namespace Amazon::S3 { class ReplicationStatus; }
namespace Amazon::S3 { class RequestCharged; }
namespace Amazon::S3 { class S3StorageClass; }
namespace Amazon::S3 { class ServerSideEncryptionCustomerMethod; }
namespace Amazon::S3 { class ServerSideEncryptionMethod; }
namespace Amazon::S3::Model { class Expiration; }
namespace Amazon::S3::Model { class HeadersCollection; }
namespace Amazon::S3::Model { class MetadataCollection; }
namespace Amazon::S3::Model { class WriteObjectProgressArgs; }
namespace System { class String; }
namespace System { template <typename T> class EventHandler_1; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ADD_WRITEOBJECTPROGRESSEVENT_OFFSET UNITYSDK_OFFSET(0xD6D2F80)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_ACCEPTRANGES_OFFSET UNITYSDK_OFFSET(0xD6D4160)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_BUCKETKEYENABLED_OFFSET UNITYSDK_OFFSET(0xD6D3050)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6D4400)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CHECKSUMCRC32C_OFFSET UNITYSDK_OFFSET(0xD6D2D50)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CHECKSUMCRC32_OFFSET UNITYSDK_OFFSET(0xD6D3150)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CHECKSUMCRC64NVME_OFFSET UNITYSDK_OFFSET(0xD6D32F0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CHECKSUMSHA1_OFFSET UNITYSDK_OFFSET(0xD6D4150)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CHECKSUMSHA256_OFFSET UNITYSDK_OFFSET(0xD6D2A60)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD6D2D00)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CONTENTRANGE_OFFSET UNITYSDK_OFFSET(0xD6D2EB0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_DELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD6D2E70)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_ETAG_OFFSET UNITYSDK_OFFSET(0xD6D4170)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_EXPIRATION_OFFSET UNITYSDK_OFFSET(0xD6D2BF0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_EXPIRESSTRING_OFFSET UNITYSDK_OFFSET(0xD6D2D10)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_EXPIRES_OFFSET UNITYSDK_OFFSET(0xD6D2B40)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD6D3170)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD6D2CD0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_LASTMODIFIED_OFFSET UNITYSDK_OFFSET(0xD6D2B10)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_METADATA_OFFSET UNITYSDK_OFFSET(0xD68EC70)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_MISSINGMETA_OFFSET UNITYSDK_OFFSET(0xD6D2E80)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_OBJECTLOCKLEGALHOLDSTATUS_OFFSET UNITYSDK_OFFSET(0xD6D2B30)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_OBJECTLOCKMODE_OFFSET UNITYSDK_OFFSET(0xD6D43F0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_OBJECTLOCKRETAINUNTILDATE_OFFSET UNITYSDK_OFFSET(0xD6D2EC0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_PARTSCOUNT_OFFSET UNITYSDK_OFFSET(0xD6D32E0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_REPLICATIONSTATUS_OFFSET UNITYSDK_OFFSET(0xD6D41B0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6D2E90)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_RESTOREEXPIRATION_OFFSET UNITYSDK_OFFSET(0xD6D4210)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_RESTOREINPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6D3490)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET UNITYSDK_OFFSET(0xD6D2A80)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_SERVERSIDEENCRYPTIONKEYMANAGEMENTSERVICEKEYID_OFFSET UNITYSDK_OFFSET(0xD6D4180)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_SERVERSIDEENCRYPTIONMETHOD_OFFSET UNITYSDK_OFFSET(0xD6D3E40)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6D4190)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_TAGCOUNT_OFFSET UNITYSDK_OFFSET(0xD6D3E80)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD6D3010)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_WEBSITEREDIRECTLOCATION_OFFSET UNITYSDK_OFFSET(0xD6D4270)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETACCEPTRANGES_OFFSET UNITYSDK_OFFSET(0xD6D3460)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETBUCKETKEYENABLED_OFFSET UNITYSDK_OFFSET(0xD6D34E0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCHECKSUMCRC32C_OFFSET UNITYSDK_OFFSET(0xD6D3500)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCHECKSUMCRC32_OFFSET UNITYSDK_OFFSET(0xD6D2CF0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCHECKSUMCRC64NVME_OFFSET UNITYSDK_OFFSET(0xD6D3E90)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCHECKSUMSHA1_OFFSET UNITYSDK_OFFSET(0xD6D3470)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCHECKSUMSHA256_OFFSET UNITYSDK_OFFSET(0xD6D3480)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD6D2ED0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCONTENTRANGE_OFFSET UNITYSDK_OFFSET(0xD6D2D40)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETDELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD6D2D20)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETETAG_OFFSET UNITYSDK_OFFSET(0xD6D3160)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETEXPIRATION_OFFSET UNITYSDK_OFFSET(0xD6D2BE0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETEXPIRES_OFFSET UNITYSDK_OFFSET(0xD6D3020)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETLASTMODIFIED_OFFSET UNITYSDK_OFFSET(0xD6D2CE0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETMISSINGMETA_OFFSET UNITYSDK_OFFSET(0xD6D4410)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETOBJECTLOCKLEGALHOLDSTATUS_OFFSET UNITYSDK_OFFSET(0xD6D4290)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETOBJECTLOCKMODE_OFFSET UNITYSDK_OFFSET(0xD6D2C10)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETOBJECTLOCKRETAINUNTILDATE_OFFSET UNITYSDK_OFFSET(0xD6D3030)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETPARTSCOUNT_OFFSET UNITYSDK_OFFSET(0xD6D3060)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETREPLICATIONSTATUS_OFFSET UNITYSDK_OFFSET(0xD6D3090)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETREQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6D4340)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETSERVERSIDEENCRYPTIONKEYMANAGEMENTSERVICEKEYID_OFFSET UNITYSDK_OFFSET(0xD6D3E60)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETSERVERSIDEENCRYPTIONMETHOD_OFFSET UNITYSDK_OFFSET(0xD6D4460)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETSTORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6D33A0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETVERSIONID_OFFSET UNITYSDK_OFFSET(0xD6D3EA0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETWEBSITEREDIRECTLOCATION_OFFSET UNITYSDK_OFFSET(0xD6D2CC0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_ONRAISEPROGRESSEVENT_OFFSET UNITYSDK_OFFSET(0xD6D2D70)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_REMOVE_WRITEOBJECTPROGRESSEVENT_OFFSET UNITYSDK_OFFSET(0xD6D3300)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_ACCEPTRANGES_OFFSET UNITYSDK_OFFSET(0xD6D2D30)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_BUCKETKEYENABLED_OFFSET UNITYSDK_OFFSET(0xD6D3040)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6D3EB0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CHECKSUMCRC32C_OFFSET UNITYSDK_OFFSET(0xD6D41A0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CHECKSUMCRC32_OFFSET UNITYSDK_OFFSET(0xD6D34F0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CHECKSUMCRC64NVME_OFFSET UNITYSDK_OFFSET(0xD6D4200)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CHECKSUMSHA1_OFFSET UNITYSDK_OFFSET(0xD6D34C0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CHECKSUMSHA256_OFFSET UNITYSDK_OFFSET(0xD6D3140)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD6D4430)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CONTENTRANGE_OFFSET UNITYSDK_OFFSET(0xD6D4260)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_DELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD6D34B0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_ETAG_OFFSET UNITYSDK_OFFSET(0xD6D2A50)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_EXPIRATION_OFFSET UNITYSDK_OFFSET(0xD6D3390)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_EXPIRESSTRING_OFFSET UNITYSDK_OFFSET(0xD6D34D0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_EXPIRES_OFFSET UNITYSDK_OFFSET(0xD6D41D0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD6D3450)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_LASTMODIFIED_OFFSET UNITYSDK_OFFSET(0xD6D4240)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_MISSINGMETA_OFFSET UNITYSDK_OFFSET(0xD6D4220)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_OBJECTLOCKLEGALHOLDSTATUS_OFFSET UNITYSDK_OFFSET(0xD6D3080)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_OBJECTLOCKMODE_OFFSET UNITYSDK_OFFSET(0xD6D2D60)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_OBJECTLOCKRETAINUNTILDATE_OFFSET UNITYSDK_OFFSET(0xD6D4440)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_PARTSCOUNT_OFFSET UNITYSDK_OFFSET(0xD6D2B20)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_REPLICATIONSTATUS_OFFSET UNITYSDK_OFFSET(0xD6D3070)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6D3FE0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_RESTOREEXPIRATION_OFFSET UNITYSDK_OFFSET(0xD6D2C00)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_RESTOREINPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6D4230)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET UNITYSDK_OFFSET(0xD6D4280)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_SERVERSIDEENCRYPTIONKEYMANAGEMENTSERVICEKEYID_OFFSET UNITYSDK_OFFSET(0xD6D2EA0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_SERVERSIDEENCRYPTIONMETHOD_OFFSET UNITYSDK_OFFSET(0xD6D4420)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6D41C0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_TAGCOUNT_OFFSET UNITYSDK_OFFSET(0xD6D3E50)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD6D34A0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_WEBSITEREDIRECTLOCATION_OFFSET UNITYSDK_OFFSET(0xD6D2A70)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_VALIDATEWRITTENSTREAMSIZE_OFFSET UNITYSDK_OFFSET(0xD6D3510)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE_WRITERESPONSESTREAMTOFILEASYNC_OFFSET UNITYSDK_OFFSET(0xD6D3EC0)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D3FF0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetObjectResponse_TypeDefinitionIndex = 53245;

	class GetObjectResponse : public ::Amazon::S3::Model::StreamResponse
	{
	public:
		::System::String* _checksumCRC32C; // 0x38
		::System::String* acceptRanges; // 0x40
		::Amazon::S3::Model::Expiration* expiration; // 0x48
		::System::String* _checksumSHA1; // 0x50
		::Amazon::S3::ChecksumType* _checksumType; // 0x58
		::System::String* _ExpiresString_k__BackingField; // 0x60
		::System::EventHandler_1<::Amazon::S3::Model::WriteObjectProgressArgs*>* WriteObjectProgressEvent; // 0x68
		::System::String* key; // 0x70
		::Amazon::S3::ServerSideEncryptionCustomerMethod* serverSideEncryptionCustomerMethod; // 0x78
		::Amazon::S3::ServerSideEncryptionMethod* serverSideEncryption; // 0x80
		::Amazon::S3::RequestCharged* requestCharged; // 0x88
		::System::String* versionId; // 0x90
		::System::String* bucketName; // 0x98
		::System::String* _checksumCRC32; // 0xA0
		::System::String* contentRange; // 0xA8
		::Amazon::S3::Model::HeadersCollection* headersCollection; // 0xB0
		::System::String* _checksumCRC64NVME; // 0xB8
		::Amazon::S3::ReplicationStatus* replicationStatus; // 0xC0
		::System::String* _checksumSHA256; // 0xC8
		::Amazon::S3::ObjectLockLegalHoldStatus* objectLockLegalHoldStatus; // 0xD0
		::System::String* serverSideEncryptionKeyManagementServiceKeyId; // 0xD8
		::Amazon::S3::Model::MetadataCollection* metadataCollection; // 0xE0
		::Amazon::S3::S3StorageClass* storageClass; // 0xE8
		::System::String* eTag; // 0xF0
		::System::String* websiteRedirectLocation; // 0xF8
		::System::String* deleteMarker; // 0x100
		::Amazon::S3::ObjectLockMode* objectLockMode; // 0x108
		::System::Nullable_1<::System::Int32> missingMeta; // 0x110
		::System::Nullable_1<::System::DateTime> lastModified; // 0x118
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::Int32> partsCount; // 0x128
		::System::Nullable_1<::System::Boolean> bucketKeyEnabled; // 0x130
		::System::Boolean isExpiresUnmarshalled; // 0x132
		::System::Boolean restoreInProgress; // 0x133
		::System::Nullable_1<::System::Int32> tagCount; // 0x134
		::System::Byte _padding1[0x4];
		::System::Nullable_1<::System::DateTime> restoreExpiration; // 0x140
		::System::Byte _padding2[0x8];
		::System::Nullable_1<::System::DateTime> objectLockRetainUntilDate; // 0x150
		::System::Byte _padding3[0x8];
		::System::Nullable_1<::System::DateTime> expires; // 0x160

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_ETag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_ETAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ChecksumSHA256()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CHECKSUMSHA256_OFFSET))(this);
		}

		::System::Void set_WebsiteRedirectLocation(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_WEBSITEREDIRECTLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ServerSideEncryptionCustomerMethod* get_ServerSideEncryptionCustomerMethod()
		{
			return ((::Amazon::S3::ServerSideEncryptionCustomerMethod*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET))(this);
		}

		::System::DateTime get_LastModified()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_LASTMODIFIED_OFFSET))(this);
		}

		::System::Void set_PartsCount(::System::Nullable_1<::System::Int32> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_PARTSCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ObjectLockLegalHoldStatus* get_ObjectLockLegalHoldStatus()
		{
			return ((::Amazon::S3::ObjectLockLegalHoldStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_OBJECTLOCKLEGALHOLDSTATUS_OFFSET))(this);
		}

		::System::DateTime get_Expires()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_EXPIRES_OFFSET))(this);
		}

		::System::Boolean IsSetExpiration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETEXPIRATION_OFFSET))(this);
		}

		::Amazon::S3::Model::Expiration* get_Expiration()
		{
			return ((::Amazon::S3::Model::Expiration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_EXPIRATION_OFFSET))(this);
		}

		::System::Void set_RestoreExpiration(::System::Nullable_1<::System::DateTime> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_RESTOREEXPIRATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetObjectLockMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETOBJECTLOCKMODE_OFFSET))(this);
		}

		::System::Boolean IsSetWebsiteRedirectLocation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETWEBSITEREDIRECTLOCATION_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_KEY_OFFSET))(this);
		}

		::System::Boolean IsSetLastModified()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETLASTMODIFIED_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumCRC32()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCHECKSUMCRC32_OFFSET))(this);
		}

		::Amazon::S3::ChecksumType* get_ChecksumType()
		{
			return ((::Amazon::S3::ChecksumType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CHECKSUMTYPE_OFFSET))(this);
		}

		::System::String* get_ExpiresString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_EXPIRESSTRING_OFFSET))(this);
		}

		::System::Boolean IsSetDeleteMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETDELETEMARKER_OFFSET))(this);
		}

		::System::Void set_AcceptRanges(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_ACCEPTRANGES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetContentRange()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCONTENTRANGE_OFFSET))(this);
		}

		::System::String* get_ChecksumCRC32C()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CHECKSUMCRC32C_OFFSET))(this);
		}

		::System::Void set_ObjectLockMode(::Amazon::S3::ObjectLockMode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ObjectLockMode*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_OBJECTLOCKMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnRaiseProgressEvent(::System::String* BEFB0C0C19424156, ::System::Int64 B2869848CA769E7E, ::System::Int64 E5528F6C8ED6D6EF, ::System::Int64 EE7D43BC5EA4C344, ::System::Boolean F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64, ::System::Int64, ::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ONRAISEPROGRESSEVENT_OFFSET))(this, BEFB0C0C19424156, B2869848CA769E7E, E5528F6C8ED6D6EF, EE7D43BC5EA4C344, F2CD5479652AE2A5);
		}

		::System::String* get_DeleteMarker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_DELETEMARKER_OFFSET))(this);
		}

		::System::Int32 get_MissingMeta()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_MISSINGMETA_OFFSET))(this);
		}

		::Amazon::S3::RequestCharged* get_RequestCharged()
		{
			return ((::Amazon::S3::RequestCharged*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_REQUESTCHARGED_OFFSET))(this);
		}

		::System::Void set_ServerSideEncryptionKeyManagementServiceKeyId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_SERVERSIDEENCRYPTIONKEYMANAGEMENTSERVICEKEYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ContentRange()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CONTENTRANGE_OFFSET))(this);
		}

		::System::DateTime get_ObjectLockRetainUntilDate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_OBJECTLOCKRETAINUNTILDATE_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCHECKSUMTYPE_OFFSET))(this);
		}

		::System::Void add_WriteObjectProgressEvent(::System::EventHandler_1<::Amazon::S3::Model::WriteObjectProgressArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::S3::Model::WriteObjectProgressArgs*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ADD_WRITEOBJECTPROGRESSEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_VERSIONID_OFFSET))(this);
		}

		::System::Boolean IsSetExpires()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETEXPIRES_OFFSET))(this);
		}

		::System::Boolean IsSetObjectLockRetainUntilDate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETOBJECTLOCKRETAINUNTILDATE_OFFSET))(this);
		}

		::System::Void set_BucketKeyEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_BUCKETKEYENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_BucketKeyEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_BUCKETKEYENABLED_OFFSET))(this);
		}

		::System::Boolean IsSetPartsCount()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETPARTSCOUNT_OFFSET))(this);
		}

		::System::Void set_ReplicationStatus(::Amazon::S3::ReplicationStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ReplicationStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_REPLICATIONSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::MetadataCollection* get_Metadata()
		{
			return ((::Amazon::S3::Model::MetadataCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_METADATA_OFFSET))(this);
		}

		::System::Void set_ObjectLockLegalHoldStatus(::Amazon::S3::ObjectLockLegalHoldStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ObjectLockLegalHoldStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_OBJECTLOCKLEGALHOLDSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetReplicationStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETREPLICATIONSTATUS_OFFSET))(this);
		}

		::System::Void set_ChecksumSHA256(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CHECKSUMSHA256_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ChecksumCRC32()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CHECKSUMCRC32_OFFSET))(this);
		}

		::System::Boolean IsSetETag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETETAG_OFFSET))(this);
		}

		::Amazon::S3::Model::HeadersCollection* get_Headers()
		{
			return ((::Amazon::S3::Model::HeadersCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_HEADERS_OFFSET))(this);
		}

		::System::Nullable_1<::System::Int32> get_PartsCount()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_PARTSCOUNT_OFFSET))(this);
		}

		::System::String* get_ChecksumCRC64NVME()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CHECKSUMCRC64NVME_OFFSET))(this);
		}

		::System::Void remove_WriteObjectProgressEvent(::System::EventHandler_1<::Amazon::S3::Model::WriteObjectProgressArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::S3::Model::WriteObjectProgressArgs*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_REMOVE_WRITEOBJECTPROGRESSEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Expiration(::Amazon::S3::Model::Expiration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Expiration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_EXPIRATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetStorageClass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETSTORAGECLASS_OFFSET))(this);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetAcceptRanges()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETACCEPTRANGES_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumSHA1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCHECKSUMSHA1_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumSHA256()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCHECKSUMSHA256_OFFSET))(this);
		}

		::System::Boolean get_RestoreInProgress()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_RESTOREINPROGRESS_OFFSET))(this);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DeleteMarker(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_DELETEMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumSHA1(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CHECKSUMSHA1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExpiresString(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_EXPIRESSTRING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketKeyEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETBUCKETKEYENABLED_OFFSET))(this);
		}

		::System::Void set_ChecksumCRC32(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CHECKSUMCRC32_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetChecksumCRC32C()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCHECKSUMCRC32C_OFFSET))(this);
		}

		::System::Void ValidateWrittenStreamSize(::System::Int64 B9957306B2166489)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_VALIDATEWRITTENSTREAMSIZE_OFFSET))(this, B9957306B2166489);
		}

		::Amazon::S3::ServerSideEncryptionMethod* get_ServerSideEncryptionMethod()
		{
			return ((::Amazon::S3::ServerSideEncryptionMethod*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_SERVERSIDEENCRYPTIONMETHOD_OFFSET))(this);
		}

		::System::Void set_TagCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_TAGCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetServerSideEncryptionKeyManagementServiceKeyId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETSERVERSIDEENCRYPTIONKEYMANAGEMENTSERVICEKEYID_OFFSET))(this);
		}

		::System::Int32 get_TagCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_TAGCOUNT_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumCRC64NVME()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETCHECKSUMCRC64NVME_OFFSET))(this);
		}

		::System::Boolean IsSetVersionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETVERSIONID_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task* WriteResponseStreamToFileAsync(::System::String* F70FDBCF6787E861, ::System::Boolean BC65CCA6E5994225, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_WRITERESPONSESTREAMTOFILEASYNC_OFFSET))(this, F70FDBCF6787E861, BC65CCA6E5994225, F1DBA2B15F6F3AC5);
		}

		::System::Void set_RequestCharged(::Amazon::S3::RequestCharged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestCharged*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_REQUESTCHARGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ChecksumSHA1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_CHECKSUMSHA1_OFFSET))(this);
		}

		::System::String* get_AcceptRanges()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_ACCEPTRANGES_OFFSET))(this);
		}

		::System::String* get_ETag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_ETAG_OFFSET))(this);
		}

		::System::String* get_ServerSideEncryptionKeyManagementServiceKeyId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_SERVERSIDEENCRYPTIONKEYMANAGEMENTSERVICEKEYID_OFFSET))(this);
		}

		::Amazon::S3::S3StorageClass* get_StorageClass()
		{
			return ((::Amazon::S3::S3StorageClass*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_STORAGECLASS_OFFSET))(this);
		}

		::System::Void set_ChecksumCRC32C(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CHECKSUMCRC32C_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ReplicationStatus* get_ReplicationStatus()
		{
			return ((::Amazon::S3::ReplicationStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_REPLICATIONSTATUS_OFFSET))(this);
		}

		::System::Void set_StorageClass(::Amazon::S3::S3StorageClass* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::S3StorageClass*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_STORAGECLASS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Expires(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_EXPIRES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumCRC64NVME(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CHECKSUMCRC64NVME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::DateTime> get_RestoreExpiration()
		{
			return ((::System::Nullable_1<::System::DateTime>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_RESTOREEXPIRATION_OFFSET))(this);
		}

		::System::Void set_MissingMeta(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_MISSINGMETA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RestoreInProgress(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_RESTOREINPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LastModified(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_LASTMODIFIED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentRange(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CONTENTRANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_WebsiteRedirectLocation()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_WEBSITEREDIRECTLOCATION_OFFSET))(this);
		}

		::System::Void set_ServerSideEncryptionCustomerMethod(::Amazon::S3::ServerSideEncryptionCustomerMethod* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ServerSideEncryptionCustomerMethod*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetObjectLockLegalHoldStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETOBJECTLOCKLEGALHOLDSTATUS_OFFSET))(this);
		}

		::System::Boolean IsSetRequestCharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETREQUESTCHARGED_OFFSET))(this);
		}

		::Amazon::S3::ObjectLockMode* get_ObjectLockMode()
		{
			return ((::Amazon::S3::ObjectLockMode*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_OBJECTLOCKMODE_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetMissingMeta()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETMISSINGMETA_OFFSET))(this);
		}

		::System::Void set_ServerSideEncryptionMethod(::Amazon::S3::ServerSideEncryptionMethod* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ServerSideEncryptionMethod*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_SERVERSIDEENCRYPTIONMETHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumType(::Amazon::S3::ChecksumType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_CHECKSUMTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ObjectLockRetainUntilDate(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_SET_OBJECTLOCKRETAINUNTILDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetServerSideEncryptionMethod()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE_ISSETSERVERSIDEENCRYPTIONMETHOD_OFFSET))(this);
		}
	};
}
