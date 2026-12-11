#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint_Endpoint; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AMAZON_INTERNAL_REGIONENDPOINTV3_SERVICEMAP_ADD_OFFSET UNITYSDK_OFFSET(0xD5B1A60)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_SERVICEMAP_CONTAINSKEY_OFFSET UNITYSDK_OFFSET(0xD5B2D30)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_SERVICEMAP_TRYGETENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5B2BD0)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_SERVICEMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xD5B20B0)

namespace Amazon::Internal
{
	inline static constexpr unsigned int RegionEndpointV3_ServiceMap_TypeDefinitionIndex = 41105;

	class RegionEndpointV3_ServiceMap : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* _serviceMap; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::Collections::Generic::HashSet_1<::System::String*>*, ::System::Object*>*>* _variantMap; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_SERVICEMAP__CTOR_OFFSET))(this);
		}

		::System::Boolean ContainsKey(::System::String* A82FD81F40A7B5D8)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_SERVICEMAP_CONTAINSKEY_OFFSET))(this, A82FD81F40A7B5D8);
		}

		::System::Void Add(::System::String* A82FD81F40A7B5D8, ::Amazon::RegionEndpoint_Endpoint* B3EE13D8C702BF8F, ::System::Collections::Generic::HashSet_1<::System::String*>* E9558AE4B2F183AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::RegionEndpoint_Endpoint*, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_SERVICEMAP_ADD_OFFSET))(this, A82FD81F40A7B5D8, B3EE13D8C702BF8F, E9558AE4B2F183AD);
		}

		::System::Boolean TryGetEndpoint(::System::String* A82FD81F40A7B5D8, ::System::Collections::Generic::HashSet_1<::System::String*>* E9558AE4B2F183AD, ::Amazon::RegionEndpoint_Endpoint*& B3EE13D8C702BF8F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::Amazon::RegionEndpoint_Endpoint*&))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_SERVICEMAP_TRYGETENDPOINT_OFFSET))(this, A82FD81F40A7B5D8, E9558AE4B2F183AD, B3EE13D8C702BF8F);
		}
	};
}
