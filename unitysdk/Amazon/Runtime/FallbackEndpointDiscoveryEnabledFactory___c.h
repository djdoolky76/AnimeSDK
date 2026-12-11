#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class FallbackEndpointDiscoveryEnabledFactory_ConfigGenerator; }

#define AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6642D0)
#define AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD664310)
#define AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY___C__RESET_B__8_0_OFFSET UNITYSDK_OFFSET(0xD664320)
#define AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY___C__RESET_B__8_1_OFFSET UNITYSDK_OFFSET(0xD664370)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int FallbackEndpointDiscoveryEnabledFactory___c_TypeDefinitionIndex = 41630;

	class FallbackEndpointDiscoveryEnabledFactory___c : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::FallbackEndpointDiscoveryEnabledFactory_ConfigGenerator** StaticGet___9__8_1()
		{
			return (::Amazon::Runtime::FallbackEndpointDiscoveryEnabledFactory_ConfigGenerator**)Il2CppClass::FromTypeDefinitionIndex(FallbackEndpointDiscoveryEnabledFactory___c_TypeDefinitionIndex)->GetStaticField(0x2E78, 2);
		}
		static ::Amazon::Runtime::FallbackEndpointDiscoveryEnabledFactory_ConfigGenerator** StaticGet___9__8_0()
		{
			return (::Amazon::Runtime::FallbackEndpointDiscoveryEnabledFactory_ConfigGenerator**)Il2CppClass::FromTypeDefinitionIndex(FallbackEndpointDiscoveryEnabledFactory___c_TypeDefinitionIndex)->GetStaticField(0x2E80, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FallbackEndpointDiscoveryEnabledFactory___c_TypeDefinitionIndex)->GetStaticField(0x2E88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _Reset_b__8_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY___C__RESET_B__8_0_OFFSET))(this);
		}

		::System::Boolean _Reset_b__8_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY___C__RESET_B__8_1_OFFSET))(this);
		}
	};
}
