#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonServiceClient; }

#define AMAZON_RUNTIMEDEPENDENCIES_KEYMANAGEMENTSERVICECLIENTCONTEXT_GET_PARENTSERVICECLIENT_OFFSET UNITYSDK_OFFSET(0xD5CAEB0)
#define AMAZON_RUNTIMEDEPENDENCIES_KEYMANAGEMENTSERVICECLIENTCONTEXT_SET_PARENTSERVICECLIENT_OFFSET UNITYSDK_OFFSET(0xD5CAEA0)
#define AMAZON_RUNTIMEDEPENDENCIES_KEYMANAGEMENTSERVICECLIENTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5CAE90)

namespace Amazon::RuntimeDependencies
{
	inline static constexpr unsigned int KeyManagementServiceClientContext_TypeDefinitionIndex = 41188;

	class KeyManagementServiceClientContext : public ::System::Object
	{
	public:
		::Amazon::Runtime::AmazonServiceClient* _ParentServiceClient_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_KEYMANAGEMENTSERVICECLIENTCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void set_ParentServiceClient(::Amazon::Runtime::AmazonServiceClient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AmazonServiceClient*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_KEYMANAGEMENTSERVICECLIENTCONTEXT_SET_PARENTSERVICECLIENT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::AmazonServiceClient* get_ParentServiceClient()
		{
			return ((::Amazon::Runtime::AmazonServiceClient*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_KEYMANAGEMENTSERVICECLIENTCONTEXT_GET_PARENTSERVICECLIENT_OFFSET))(this);
		}
	};
}
