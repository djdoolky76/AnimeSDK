#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/RuntimeDependencies/SecurityTokenServiceClientContext_ActionContext.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace System::Net { class IWebProxy; }

#define AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT_GET_ACTION_OFFSET UNITYSDK_OFFSET(0xD5E0AC0)
#define AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT_GET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD5E0AB0)
#define AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD5E0AD0)
#define AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT_SET_ACTION_OFFSET UNITYSDK_OFFSET(0xD5E0B10)
#define AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT_SET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD5E0B00)
#define AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD5E0AF0)
#define AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E0AE0)

namespace Amazon::RuntimeDependencies
{
	inline static constexpr unsigned int SecurityTokenServiceClientContext_TypeDefinitionIndex = 41237;

	class SecurityTokenServiceClientContext : public ::System::Object
	{
	public:
		::System::Net::IWebProxy* _ProxySettings_k__BackingField; // 0x10
		::Amazon::RegionEndpoint* _Region_k__BackingField; // 0x18
		::Amazon::RuntimeDependencies::SecurityTokenServiceClientContext_ActionContext _Action_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Net::IWebProxy* get_ProxySettings()
		{
			return ((::System::Net::IWebProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT_GET_PROXYSETTINGS_OFFSET))(this);
		}

		::Amazon::RuntimeDependencies::SecurityTokenServiceClientContext_ActionContext get_Action()
		{
			return ((::Amazon::RuntimeDependencies::SecurityTokenServiceClientContext_ActionContext(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT_GET_ACTION_OFFSET))(this);
		}

		::Amazon::RegionEndpoint* get_Region()
		{
			return ((::Amazon::RegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT_GET_REGION_OFFSET))(this);
		}

		::System::Void set_Region(::Amazon::RegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ProxySettings(::System::Net::IWebProxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT_SET_PROXYSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Action(::Amazon::RuntimeDependencies::SecurityTokenServiceClientContext_ActionContext E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RuntimeDependencies::SecurityTokenServiceClientContext_ActionContext))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SECURITYTOKENSERVICECLIENTCONTEXT_SET_ACTION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
