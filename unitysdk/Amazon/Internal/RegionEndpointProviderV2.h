#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Internal { class IRegionEndpoint; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Net { class IWebProxy; }

#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_GETDNSSUFFIXFORPARTITION_OFFSET UNITYSDK_OFFSET(0xD56F640)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_GETREGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD56F1C0)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_GET_ALLREGIONENDPOINTS_OFFSET UNITYSDK_OFFSET(0xD56FA00)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_GET_PROXY_OFFSET UNITYSDK_OFFSET(0xD56F630)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_SET_PROXY_OFFSET UNITYSDK_OFFSET(0xD56F9F0)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2__CTOR_OFFSET UNITYSDK_OFFSET(0xD56F9E0)

namespace Amazon::Internal
{
	inline static constexpr unsigned int RegionEndpointProviderV2_TypeDefinitionIndex = 40908;

	class RegionEndpointProviderV2 : public ::System::Object
	{
	public:
		static ::System::Net::IWebProxy** StaticGet__Proxy_k__BackingField()
		{
			return (::System::Net::IWebProxy**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpointProviderV2_TypeDefinitionIndex)->GetStaticField(0xF60, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2__CTOR_OFFSET))(this);
		}

		::Amazon::Internal::IRegionEndpoint* GetRegionEndpoint(::System::String* B094C27FECCF0202)
		{
			return ((::Amazon::Internal::IRegionEndpoint*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_GETREGIONENDPOINT_OFFSET))(this, B094C27FECCF0202);
		}

		static ::System::Net::IWebProxy* get_Proxy()
		{
			return ((::System::Net::IWebProxy*(*)())((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_GET_PROXY_OFFSET))();
		}

		::System::String* GetDnsSuffixForPartition(::System::String* F039BC1BFDAE47C3)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_GETDNSSUFFIXFORPARTITION_OFFSET))(this, F039BC1BFDAE47C3);
		}

		static ::System::Void set_Proxy(::System::Net::IWebProxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_SET_PROXY_OFFSET))(E195662459BB85EA);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::Internal::IRegionEndpoint*>* get_AllRegionEndpoints()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Internal::IRegionEndpoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_GET_ALLREGIONENDPOINTS_OFFSET))(this);
		}
	};
}
