#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/DefaultConfigurationMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class IDefaultConfiguration; }

#define AMAZON_RUNTIME_CLIENTCONFIG_LEGACYONLYDEFAULTCONFIGURATIONPROVIDER_GETDEFAULTCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD637750)
#define AMAZON_RUNTIME_CLIENTCONFIG_LEGACYONLYDEFAULTCONFIGURATIONPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD636230)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ClientConfig_LegacyOnlyDefaultConfigurationProvider_TypeDefinitionIndex = 41493;

	class ClientConfig_LegacyOnlyDefaultConfigurationProvider : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_LEGACYONLYDEFAULTCONFIGURATIONPROVIDER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::IDefaultConfiguration* GetDefaultConfiguration(::Amazon::RegionEndpoint* EB8DC36E14E5ACDC, ::System::Nullable_1<::Amazon::Runtime::DefaultConfigurationMode> B065E7CAFEFD7A80)
		{
			return ((::Amazon::Runtime::IDefaultConfiguration*(*)(::PVOID, ::Amazon::RegionEndpoint*, ::System::Nullable_1<::Amazon::Runtime::DefaultConfigurationMode>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_LEGACYONLYDEFAULTCONFIGURATIONPROVIDER_GETDEFAULTCONFIGURATION_OFFSET))(this, EB8DC36E14E5ACDC, B065E7CAFEFD7A80);
		}
	};
}
