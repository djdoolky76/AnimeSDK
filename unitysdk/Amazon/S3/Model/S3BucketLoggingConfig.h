#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class S3Permission; }
namespace Amazon::S3::Model { class S3Grant; }
namespace Amazon::S3::Model { class S3Grantee; }
namespace Amazon::S3::Model { class TargetObjectKeyFormat; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_ADDGRANT_OFFSET UNITYSDK_OFFSET(0xD745BB0)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_GET_GRANTS_OFFSET UNITYSDK_OFFSET(0xD745E20)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_GET_TARGETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD745E40)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_GET_TARGETOBJECTKEYFORMAT_OFFSET UNITYSDK_OFFSET(0xD745DE0)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_GET_TARGETPREFIX_OFFSET UNITYSDK_OFFSET(0xD745E00)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_ISSETGRANTS_OFFSET UNITYSDK_OFFSET(0xD745D40)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_ISSETTARGETBUCKET_OFFSET UNITYSDK_OFFSET(0xD745BA0)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_ISSETTARGETOBJECTKEYFORMAT_OFFSET UNITYSDK_OFFSET(0xD745D20)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_ISSETTARGETPREFIX_OFFSET UNITYSDK_OFFSET(0xD745E10)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_REMOVEGRANT_1_OFFSET UNITYSDK_OFFSET(0xD745FE0)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_REMOVEGRANT_OFFSET UNITYSDK_OFFSET(0xD745E50)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_SET_GRANTS_OFFSET UNITYSDK_OFFSET(0xD745DF0)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_SET_TARGETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD745D30)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_SET_TARGETOBJECTKEYFORMAT_OFFSET UNITYSDK_OFFSET(0xD745FD0)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_SET_TARGETPREFIX_OFFSET UNITYSDK_OFFSET(0xD745E30)
#define AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD745A60)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3BucketLoggingConfig_TypeDefinitionIndex = 53482;

	class S3BucketLoggingConfig : public ::System::Object
	{
	public:
		::Amazon::S3::Model::TargetObjectKeyFormat* _targetObjectKeyFormat; // 0x10
		::System::String* _TargetPrefix_k__BackingField; // 0x18
		::System::String* _TargetBucketName_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>* targetGrants; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetTargetBucket()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_ISSETTARGETBUCKET_OFFSET))(this);
		}

		::System::Void AddGrant(::Amazon::S3::Model::S3Grantee* B83A04D891B0F915, ::Amazon::S3::S3Permission* B77EF9728476584B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3Grantee*, ::Amazon::S3::S3Permission*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_ADDGRANT_OFFSET))(this, B83A04D891B0F915, B77EF9728476584B);
		}

		::System::Boolean IsSetTargetObjectKeyFormat()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_ISSETTARGETOBJECTKEYFORMAT_OFFSET))(this);
		}

		::System::Void set_TargetBucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_SET_TARGETBUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetGrants()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_ISSETGRANTS_OFFSET))(this);
		}

		::Amazon::S3::Model::TargetObjectKeyFormat* get_TargetObjectKeyFormat()
		{
			return ((::Amazon::S3::Model::TargetObjectKeyFormat*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_GET_TARGETOBJECTKEYFORMAT_OFFSET))(this);
		}

		::System::Void set_Grants(::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_SET_GRANTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_TargetPrefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_GET_TARGETPREFIX_OFFSET))(this);
		}

		::System::Boolean IsSetTargetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_ISSETTARGETPREFIX_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>* get_Grants()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_GET_GRANTS_OFFSET))(this);
		}

		::System::Void set_TargetPrefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_SET_TARGETPREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_TargetBucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_GET_TARGETBUCKETNAME_OFFSET))(this);
		}

		::System::Void RemoveGrant(::Amazon::S3::Model::S3Grantee* B83A04D891B0F915, ::Amazon::S3::S3Permission* B77EF9728476584B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3Grantee*, ::Amazon::S3::S3Permission*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_REMOVEGRANT_OFFSET))(this, B83A04D891B0F915, B77EF9728476584B);
		}

		::System::Void set_TargetObjectKeyFormat(::Amazon::S3::Model::TargetObjectKeyFormat* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::TargetObjectKeyFormat*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_SET_TARGETOBJECTKEYFORMAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RemoveGrant_1(::Amazon::S3::Model::S3Grantee* B83A04D891B0F915)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3Grantee*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETLOGGINGCONFIG_REMOVEGRANT_1_OFFSET))(this, B83A04D891B0F915);
		}
	};
}
