#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class DiscoveryEndpointBase; }
namespace Amazon::Runtime::Internal { class EndpointDiscoveryResolverBase; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD5CA5D0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE___C__DISPLAYCLASS7_0__RESOLVEENDPOINTS_B__0_OFFSET UNITYSDK_OFFSET(0xD5CAC30)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE___C__DISPLAYCLASS7_0__RESOLVEENDPOINTS_B__1_OFFSET UNITYSDK_OFFSET(0xD5CAC60)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int EndpointDiscoveryResolverBase___c__DisplayClass7_0_TypeDefinitionIndex = 41184;

	class EndpointDiscoveryResolverBase___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::EndpointDiscoveryResolverBase* __4__this; // 0x10
		::System::String* cacheKey; // 0x18
		::System::Func_1<::System::Collections::Generic::IList_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*>* InvokeEndpointOperation; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Void _ResolveEndpoints_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE___C__DISPLAYCLASS7_0__RESOLVEENDPOINTS_B__0_OFFSET))(this);
		}

		::System::Void _ResolveEndpoints_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE___C__DISPLAYCLASS7_0__RESOLVEENDPOINTS_B__1_OFFSET))(this);
		}
	};
}
