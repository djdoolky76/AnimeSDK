#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Endpoints { class IGlobalEndpointProvider; }

#define AMAZON_RUNTIME_ENDPOINTS_GLOBALENDPOINTS_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0xD5A8A60)
#define AMAZON_RUNTIME_ENDPOINTS_GLOBALENDPOINTS_SET_PROVIDER_OFFSET UNITYSDK_OFFSET(0xD5A8A50)

namespace Amazon::Runtime::Endpoints
{
	inline static constexpr unsigned int GlobalEndpoints_TypeDefinitionIndex = 41089;

	class GlobalEndpoints : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Endpoints::IGlobalEndpointProvider** StaticGet__Provider_k__BackingField()
		{
			return (::Amazon::Runtime::Endpoints::IGlobalEndpointProvider**)Il2CppClass::FromTypeDefinitionIndex(GlobalEndpoints_TypeDefinitionIndex)->GetStaticField(0x1180, 2);
		}

		static ::System::Void set_Provider(::Amazon::Runtime::Endpoints::IGlobalEndpointProvider* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Endpoints::IGlobalEndpointProvider*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_GLOBALENDPOINTS_SET_PROVIDER_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::Runtime::Endpoints::IGlobalEndpointProvider* get_Provider()
		{
			return ((::Amazon::Runtime::Endpoints::IGlobalEndpointProvider*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_GLOBALENDPOINTS_GET_PROVIDER_OFFSET))();
		}
	};
}
