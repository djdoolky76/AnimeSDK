#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace System::Net { class IWebProxy; }

#define AMAZON_RUNTIMEDEPENDENCIES_SSOCLIENTCONTEXT_GET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD662580)
#define AMAZON_RUNTIMEDEPENDENCIES_SSOCLIENTCONTEXT_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD662570)
#define AMAZON_RUNTIMEDEPENDENCIES_SSOCLIENTCONTEXT_SET_PROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0xD6625A0)
#define AMAZON_RUNTIMEDEPENDENCIES_SSOCLIENTCONTEXT_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD662590)
#define AMAZON_RUNTIMEDEPENDENCIES_SSOCLIENTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD662560)

namespace Amazon::RuntimeDependencies
{
	inline static constexpr unsigned int SSOClientContext_TypeDefinitionIndex = 41617;

	class SSOClientContext : public ::System::Object
	{
	public:
		::Amazon::RegionEndpoint* _Region_k__BackingField; // 0x10
		::System::Net::IWebProxy* _ProxySettings_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SSOCLIENTCONTEXT__CTOR_OFFSET))(this);
		}

		::Amazon::RegionEndpoint* get_Region()
		{
			return ((::Amazon::RegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SSOCLIENTCONTEXT_GET_REGION_OFFSET))(this);
		}

		::System::Net::IWebProxy* get_ProxySettings()
		{
			return ((::System::Net::IWebProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SSOCLIENTCONTEXT_GET_PROXYSETTINGS_OFFSET))(this);
		}

		::System::Void set_Region(::Amazon::RegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SSOCLIENTCONTEXT_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ProxySettings(::System::Net::IWebProxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SSOCLIENTCONTEXT_SET_PROXYSETTINGS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
