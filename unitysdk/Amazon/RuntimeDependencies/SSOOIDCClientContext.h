#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace System::Net { class IWebProxy; }

#define AMAZON_RUNTIMEDEPENDENCIES_SSOOIDCCLIENTCONTEXT_GET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD582650)
#define AMAZON_RUNTIMEDEPENDENCIES_SSOOIDCCLIENTCONTEXT_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD582640)
#define AMAZON_RUNTIMEDEPENDENCIES_SSOOIDCCLIENTCONTEXT_SET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD582630)
#define AMAZON_RUNTIMEDEPENDENCIES_SSOOIDCCLIENTCONTEXT_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD582670)
#define AMAZON_RUNTIMEDEPENDENCIES_SSOOIDCCLIENTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD582660)

namespace Amazon::RuntimeDependencies
{
	inline static constexpr unsigned int SSOOIDCClientContext_TypeDefinitionIndex = 40943;

	class SSOOIDCClientContext : public ::System::Object
	{
	public:
		::System::Net::IWebProxy* _ProxySettings_k__BackingField; // 0x10
		::Amazon::RegionEndpoint* _Region_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SSOOIDCCLIENTCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void set_ProxySettings(::System::Net::IWebProxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SSOOIDCCLIENTCONTEXT_SET_PROXYSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::RegionEndpoint* get_Region()
		{
			return ((::Amazon::RegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SSOOIDCCLIENTCONTEXT_GET_REGION_OFFSET))(this);
		}

		::System::Net::IWebProxy* get_ProxySettings()
		{
			return ((::System::Net::IWebProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SSOOIDCCLIENTCONTEXT_GET_PROXYSETTINGS_OFFSET))(this);
		}

		::System::Void set_Region(::Amazon::RegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SSOOIDCCLIENTCONTEXT_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
