#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint_Endpoint; }
namespace Amazon::Internal { class GetEndpointForServiceOptions; }
namespace Amazon::Internal { class RegionEndpointV3_ServiceMap; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace ThirdParty::Json::LitJson { class JsonData; }

#define AMAZON_INTERNAL_REGIONENDPOINTV3_ADDNORMALENDPOINTTOSERVICEMAP_OFFSET UNITYSDK_OFFSET(0xD5B2900)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_ADDSERVICETOMAP_OFFSET UNITYSDK_OFFSET(0xD5B2630)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_ADDVARIANTENDPOINTSTOSERVICEMAP_OFFSET UNITYSDK_OFFSET(0xD5B07A0)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_BUILDVARIANTHASHSET_OFFSET UNITYSDK_OFFSET(0xD5B0650)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_CREATEUNKNOWNENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5B2180)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_DETERMINEAUTHREGION_OFFSET UNITYSDK_OFFSET(0xD5B1660)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_DETERMINESIGNATUREOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD5B16B0)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_GETENDPOINTFORSERVICE_1_OFFSET UNITYSDK_OFFSET(0xD5B2860)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_GETENDPOINTFORSERVICE_2_OFFSET UNITYSDK_OFFSET(0xD5B1D00)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_GETENDPOINTFORSERVICE_OFFSET UNITYSDK_OFFSET(0xD5B1CD0)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD5B2BC0)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_GET_PARTITIONDNSSUFFIX_OFFSET UNITYSDK_OFFSET(0xD5B0750)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_GET_PARTITIONNAME_OFFSET UNITYSDK_OFFSET(0xD5B2B70)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_GET_REGIONNAME_OFFSET UNITYSDK_OFFSET(0xD5B28D0)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_MERGEJSONDATA_OFFSET UNITYSDK_OFFSET(0xD5AF560)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_PARSEALLSERVICES_OFFSET UNITYSDK_OFFSET(0xD5B22B0)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_SET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD5B28E0)
#define AMAZON_INTERNAL_REGIONENDPOINTV3_SET_REGIONNAME_OFFSET UNITYSDK_OFFSET(0xD5B28F0)
#define AMAZON_INTERNAL_REGIONENDPOINTV3__CTOR_OFFSET UNITYSDK_OFFSET(0xD556AE0)

namespace Amazon::Internal
{
	inline static constexpr unsigned int RegionEndpointV3_TypeDefinitionIndex = 41106;

	class RegionEndpointV3 : public ::System::Object
	{
	public:
		::ThirdParty::Json::LitJson::JsonData* _servicesJsonData; // 0x10
		::System::String* _DisplayName_k__BackingField; // 0x18
		::System::String* _RegionName_k__BackingField; // 0x20
		::Amazon::Internal::RegionEndpointV3_ServiceMap* _serviceMap; // 0x28
		::ThirdParty::Json::LitJson::JsonData* _partitionJsonData; // 0x30
		::System::Boolean _servicesLoaded; // 0x38

		::System::Void _ctor(::System::String* B094C27FECCF0202, ::System::String* AABB707A16112D7D, ::ThirdParty::Json::LitJson::JsonData* F039BC1BFDAE47C3, ::ThirdParty::Json::LitJson::JsonData* A49DD74ACD8948FE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::ThirdParty::Json::LitJson::JsonData*, ::ThirdParty::Json::LitJson::JsonData*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3__CTOR_OFFSET))(this, B094C27FECCF0202, AABB707A16112D7D, F039BC1BFDAE47C3, A49DD74ACD8948FE);
		}

		static ::System::Void MergeJsonData(::ThirdParty::Json::LitJson::JsonData* A729875DF9D84702, ::ThirdParty::Json::LitJson::JsonData* FF234AD3F764F6AB, ::System::Collections::Generic::Dictionary_2<::System::Collections::Generic::HashSet_1<::System::String*>*, ::ThirdParty::Json::LitJson::JsonData*>* E9558AE4B2F183AD)
		{
			return ((::System::Void(*)(::ThirdParty::Json::LitJson::JsonData*, ::ThirdParty::Json::LitJson::JsonData*, ::System::Collections::Generic::Dictionary_2<::System::Collections::Generic::HashSet_1<::System::String*>*, ::ThirdParty::Json::LitJson::JsonData*>*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_MERGEJSONDATA_OFFSET))(A729875DF9D84702, FF234AD3F764F6AB, E9558AE4B2F183AD);
		}

		static ::System::Collections::Generic::HashSet_1<::System::String*>* BuildVariantHashSet(::Amazon::Internal::GetEndpointForServiceOptions* ACC27FDF5E202582)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)(::Amazon::Internal::GetEndpointForServiceOptions*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_BUILDVARIANTHASHSET_OFFSET))(ACC27FDF5E202582);
		}

		::System::String* get_PartitionDnsSuffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_GET_PARTITIONDNSSUFFIX_OFFSET))(this);
		}

		::System::Void AddVariantEndpointsToServiceMap(::ThirdParty::Json::LitJson::JsonData* FBA0F3F43E7868A1, ::System::String* B094C27FECCF0202, ::System::String* A82FD81F40A7B5D8, ::System::Collections::Generic::Dictionary_2<::System::Collections::Generic::HashSet_1<::System::String*>*, ::ThirdParty::Json::LitJson::JsonData*>* A02E1360C84AD594)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::Json::LitJson::JsonData*, ::System::String*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::Collections::Generic::HashSet_1<::System::String*>*, ::ThirdParty::Json::LitJson::JsonData*>*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_ADDVARIANTENDPOINTSTOSERVICEMAP_OFFSET))(this, FBA0F3F43E7868A1, B094C27FECCF0202, A82FD81F40A7B5D8, A02E1360C84AD594);
		}

		::Amazon::RegionEndpoint_Endpoint* GetEndpointForService(::System::String* A82FD81F40A7B5D8, ::Amazon::Internal::GetEndpointForServiceOptions* ACC27FDF5E202582)
		{
			return ((::Amazon::RegionEndpoint_Endpoint*(*)(::PVOID, ::System::String*, ::Amazon::Internal::GetEndpointForServiceOptions*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_GETENDPOINTFORSERVICE_OFFSET))(this, A82FD81F40A7B5D8, ACC27FDF5E202582);
		}

		::Amazon::RegionEndpoint_Endpoint* CreateUnknownEndpoint(::System::String* A82FD81F40A7B5D8)
		{
			return ((::Amazon::RegionEndpoint_Endpoint*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_CREATEUNKNOWNENDPOINT_OFFSET))(this, A82FD81F40A7B5D8);
		}

		::System::Void ParseAllServices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_PARSEALLSERVICES_OFFSET))(this);
		}

		::Amazon::RegionEndpoint_Endpoint* GetEndpointForService_1(::System::String* A82FD81F40A7B5D8, ::System::Boolean FD95363AD1D62370)
		{
			return ((::Amazon::RegionEndpoint_Endpoint*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_GETENDPOINTFORSERVICE_1_OFFSET))(this, A82FD81F40A7B5D8, FD95363AD1D62370);
		}

		::System::String* get_RegionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_GET_REGIONNAME_OFFSET))(this);
		}

		::System::Void set_DisplayName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_SET_DISPLAYNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RegionName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_SET_REGIONNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* DetermineAuthRegion(::ThirdParty::Json::LitJson::JsonData* F506C99272CAC378)
		{
			return ((::System::String*(*)(::ThirdParty::Json::LitJson::JsonData*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_DETERMINEAUTHREGION_OFFSET))(F506C99272CAC378);
		}

		::System::Void AddNormalEndpointToServiceMap(::ThirdParty::Json::LitJson::JsonData* FBA0F3F43E7868A1, ::System::String* B094C27FECCF0202, ::System::String* A82FD81F40A7B5D8)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::Json::LitJson::JsonData*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_ADDNORMALENDPOINTTOSERVICEMAP_OFFSET))(this, FBA0F3F43E7868A1, B094C27FECCF0202, A82FD81F40A7B5D8);
		}

		::System::Void AddServiceToMap(::ThirdParty::Json::LitJson::JsonData* A174301A42554A98, ::System::String* A82FD81F40A7B5D8)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::Json::LitJson::JsonData*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_ADDSERVICETOMAP_OFFSET))(this, A174301A42554A98, A82FD81F40A7B5D8);
		}

		static ::System::String* DetermineSignatureOverride(::ThirdParty::Json::LitJson::JsonData* E5BFB1767CF5D070, ::System::String* A82FD81F40A7B5D8)
		{
			return ((::System::String*(*)(::ThirdParty::Json::LitJson::JsonData*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_DETERMINESIGNATUREOVERRIDE_OFFSET))(E5BFB1767CF5D070, A82FD81F40A7B5D8);
		}

		::System::String* get_PartitionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_GET_PARTITIONNAME_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_GET_DISPLAYNAME_OFFSET))(this);
		}

		::Amazon::RegionEndpoint_Endpoint* GetEndpointForService_2(::System::String* A82FD81F40A7B5D8, ::System::Collections::Generic::HashSet_1<::System::String*>* E9558AE4B2F183AD)
		{
			return ((::Amazon::RegionEndpoint_Endpoint*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTV3_GETENDPOINTFORSERVICE_2_OFFSET))(this, A82FD81F40A7B5D8, E9558AE4B2F183AD);
		}
	};
}
