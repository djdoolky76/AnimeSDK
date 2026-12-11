#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/URIBasedRefreshingCredentialHelper_SecurityBase.h"

namespace System { class String; }

#define AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_SECURITYINFO_GET_INSTANCEPROFILEARN_OFFSET UNITYSDK_OFFSET(0xD5F42E0)
#define AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_SECURITYINFO_GET_INSTANCEPROFILEID_OFFSET UNITYSDK_OFFSET(0xD5F4300)
#define AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_SECURITYINFO_SET_INSTANCEPROFILEARN_OFFSET UNITYSDK_OFFSET(0xD5F42F0)
#define AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_SECURITYINFO_SET_INSTANCEPROFILEID_OFFSET UNITYSDK_OFFSET(0xD5F4310)
#define AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_SECURITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F4320)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int URIBasedRefreshingCredentialHelper_SecurityInfo_TypeDefinitionIndex = 41289;

	class URIBasedRefreshingCredentialHelper_SecurityInfo : public ::Amazon::Runtime::URIBasedRefreshingCredentialHelper_SecurityBase
	{
	public:
		::System::String* _InstanceProfileId_k__BackingField; // 0x28
		::System::String* _InstanceProfileArn_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_SECURITYINFO__CTOR_OFFSET))(this);
		}

		::System::String* get_InstanceProfileArn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_SECURITYINFO_GET_INSTANCEPROFILEARN_OFFSET))(this);
		}

		::System::Void set_InstanceProfileArn(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_SECURITYINFO_SET_INSTANCEPROFILEARN_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_InstanceProfileId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_SECURITYINFO_GET_INSTANCEPROFILEID_OFFSET))(this);
		}

		::System::Void set_InstanceProfileId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_SECURITYINFO_SET_INSTANCEPROFILEID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
