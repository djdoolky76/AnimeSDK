#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class Resource; }
namespace System { class String; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_RESOURCEFACTORY_FORMATACCOUNTID_OFFSET UNITYSDK_OFFSET(0xD673B80)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_RESOURCEFACTORY_NEWS3BUCKETRESOURCE_OFFSET UNITYSDK_OFFSET(0xD673A90)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_RESOURCEFACTORY_NEWS3OBJECTRESOURCE_OFFSET UNITYSDK_OFFSET(0xD673C10)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_RESOURCEFACTORY_NEWSQSQUEUERESOURCE_OFFSET UNITYSDK_OFFSET(0xD673B20)

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int ResourceFactory_TypeDefinitionIndex = 41681;

	class ResourceFactory : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::Resource* NewS3BucketResource(::System::String* B6DEB5B9BB547BF8)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Resource*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_RESOURCEFACTORY_NEWS3BUCKETRESOURCE_OFFSET))(B6DEB5B9BB547BF8);
		}

		static ::Amazon::Auth::AccessControlPolicy::Resource* NewSQSQueueResource(::System::String* E313137650D60646, ::System::String* E49DB2DC1B814B0E)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Resource*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_RESOURCEFACTORY_NEWSQSQUEUERESOURCE_OFFSET))(E313137650D60646, E49DB2DC1B814B0E);
		}

		static ::Amazon::Auth::AccessControlPolicy::Resource* NewS3ObjectResource(::System::String* B6DEB5B9BB547BF8, ::System::String* E6E3869897513A74)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Resource*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_RESOURCEFACTORY_NEWS3OBJECTRESOURCE_OFFSET))(B6DEB5B9BB547BF8, E6E3869897513A74);
		}

		static ::System::String* FormatAccountId(::System::String* E313137650D60646)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_RESOURCEFACTORY_FORMATACCOUNTID_OFFSET))(E313137650D60646);
		}
	};
}
