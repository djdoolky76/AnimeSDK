#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/PutWithACLRequest.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class ObjectOwnership; }
namespace Amazon::S3 { class S3CannedACL; }
namespace Amazon::S3 { class S3Region; }
namespace Amazon::S3::Model { class PutBucketConfiguration; }
namespace System { class String; }

#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7C9F80)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_BUCKETREGIONNAME_OFFSET UNITYSDK_OFFSET(0xD7C9EA0)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_BUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD7C9E70)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_CANNEDACL_OFFSET UNITYSDK_OFFSET(0xD7C9FC0)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_OBJECTLOCKENABLEDFORBUCKET_OFFSET UNITYSDK_OFFSET(0xD7C9FE0)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_OBJECTOWNERSHIP_OFFSET UNITYSDK_OFFSET(0xD7C9E50)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_PUTBUCKETCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7C9FB0)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_USECLIENTREGION_OFFSET UNITYSDK_OFFSET(0xD7C9FA0)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7C9E60)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETBUCKETREGIONNAME_OFFSET UNITYSDK_OFFSET(0xD7ACE80)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETBUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD7ACEA0)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETCANNEDACL_OFFSET UNITYSDK_OFFSET(0xD7C9CA0)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETOBJECTLOCKENABLEDFORBUCKET_OFFSET UNITYSDK_OFFSET(0xD7C9C90)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETOBJECTOWNERSHIP_OFFSET UNITYSDK_OFFSET(0xD7C9EC0)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETPUTBUCKETCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7ACE70)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7C9FF0)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_BUCKETREGIONNAME_OFFSET UNITYSDK_OFFSET(0xD7C9EB0)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_BUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD7C9FD0)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_CANNEDACL_OFFSET UNITYSDK_OFFSET(0xD7C9F70)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_OBJECTLOCKENABLEDFORBUCKET_OFFSET UNITYSDK_OFFSET(0xD7C9F90)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_OBJECTOWNERSHIP_OFFSET UNITYSDK_OFFSET(0xD7C9C80)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_PUTBUCKETCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7C9E90)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_USECLIENTREGION_OFFSET UNITYSDK_OFFSET(0xD7C9E80)
#define AMAZON_S3_MODEL_PUTBUCKETREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD7B0CF0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketRequest_TypeDefinitionIndex = 53814;

	class PutBucketRequest : public ::Amazon::S3::Model::PutWithACLRequest
	{
	public:
		::System::String* bucketRegionName; // 0x48
		::Amazon::S3::S3Region* bucketRegion; // 0x50
		::System::String* bucketName; // 0x58
		::Amazon::S3::S3CannedACL* cannedAcl; // 0x60
		::Amazon::S3::ObjectOwnership* _objectOwnership; // 0x68
		::Amazon::S3::Model::PutBucketConfiguration* _putBucketConfiguration; // 0x70
		::System::Nullable_1<::System::Boolean> _objectLockEnabledForBucket; // 0x78
		::System::Boolean useClientRegion; // 0x7A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_ObjectOwnership(::Amazon::S3::ObjectOwnership* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ObjectOwnership*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_OBJECTOWNERSHIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetObjectLockEnabledForBucket()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETOBJECTLOCKENABLEDFORBUCKET_OFFSET))(this);
		}

		::System::Boolean IsSetCannedACL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETCANNEDACL_OFFSET))(this);
		}

		::Amazon::S3::ObjectOwnership* get_ObjectOwnership()
		{
			return ((::Amazon::S3::ObjectOwnership*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_OBJECTOWNERSHIP_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::Amazon::S3::S3Region* get_BucketRegion()
		{
			return ((::Amazon::S3::S3Region*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_BUCKETREGION_OFFSET))(this);
		}

		::System::Void set_UseClientRegion(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_USECLIENTREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PutBucketConfiguration(::Amazon::S3::Model::PutBucketConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::PutBucketConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_PUTBUCKETCONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketRegionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_BUCKETREGIONNAME_OFFSET))(this);
		}

		::System::Void set_BucketRegionName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_BUCKETREGIONNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetObjectOwnership()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETOBJECTOWNERSHIP_OFFSET))(this);
		}

		::System::Void set_CannedACL(::Amazon::S3::S3CannedACL* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::S3CannedACL*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_CANNEDACL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_ObjectLockEnabledForBucket(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_OBJECTLOCKENABLEDFORBUCKET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseClientRegion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_USECLIENTREGION_OFFSET))(this);
		}

		::System::Boolean IsSetPutBucketConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETPUTBUCKETCONFIGURATION_OFFSET))(this);
		}

		::System::Boolean IsSetBucketRegion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETBUCKETREGION_OFFSET))(this);
		}

		::Amazon::S3::Model::PutBucketConfiguration* get_PutBucketConfiguration()
		{
			return ((::Amazon::S3::Model::PutBucketConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_PUTBUCKETCONFIGURATION_OFFSET))(this);
		}

		::Amazon::S3::S3CannedACL* get_CannedACL()
		{
			return ((::Amazon::S3::S3CannedACL*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_CANNEDACL_OFFSET))(this);
		}

		::System::Void set_BucketRegion(::Amazon::S3::S3Region* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::S3Region*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_BUCKETREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketRegionName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_ISSETBUCKETREGIONNAME_OFFSET))(this);
		}

		::System::Boolean get_ObjectLockEnabledForBucket()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_GET_OBJECTLOCKENABLEDFORBUCKET_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
