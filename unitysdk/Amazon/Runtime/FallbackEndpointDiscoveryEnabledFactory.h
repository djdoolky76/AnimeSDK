#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::CredentialManagement { class CredentialProfileStoreChain; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_GETENABLED_OFFSET UNITYSDK_OFFSET(0xD663D80)
#define AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_GET_ENABLEDGENERATORS_OFFSET UNITYSDK_OFFSET(0xD663CE0)
#define AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_RESET_OFFSET UNITYSDK_OFFSET(0xD663950)
#define AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_SET_ENABLEDGENERATORS_OFFSET UNITYSDK_OFFSET(0xD663D20)
#define AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD663C80)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int FallbackEndpointDiscoveryEnabledFactory_TypeDefinitionIndex = 41631;

	class FallbackEndpointDiscoveryEnabledFactory : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet__lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FallbackEndpointDiscoveryEnabledFactory_TypeDefinitionIndex)->GetStaticField(0x2DF8, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__EnabledGenerators_k__BackingField()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FallbackEndpointDiscoveryEnabledFactory_TypeDefinitionIndex)->GetStaticField(0x2E00, 2);
		}
		static ::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain** StaticGet_credentialProfileChain()
		{
			return (::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain**)Il2CppClass::FromTypeDefinitionIndex(FallbackEndpointDiscoveryEnabledFactory_TypeDefinitionIndex)->GetStaticField(0x2E08, 2);
		}
		static ::System::Nullable_1<::System::Boolean>* StaticGet_endpointDiscoveryEnabled()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(FallbackEndpointDiscoveryEnabledFactory_TypeDefinitionIndex)->GetStaticField(0x260, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY__CCTOR_OFFSET))();
		}

		static ::System::Void Reset()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_RESET_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* get_EnabledGenerators()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_GET_ENABLEDGENERATORS_OFFSET))();
		}

		static ::System::Void set_EnabledGenerators(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_SET_ENABLEDGENERATORS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Nullable_1<::System::Boolean> GetEnabled()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_GETENABLED_OFFSET))();
		}
	};
}
