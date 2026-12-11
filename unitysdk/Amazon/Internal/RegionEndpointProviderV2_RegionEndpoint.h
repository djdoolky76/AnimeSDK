#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint_Endpoint; }
namespace Amazon::Internal { class GetEndpointForServiceOptions; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::IO { class Stream; }
namespace ThirdParty::Json::LitJson { class JsonData; }

#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GETBYSYSTEMNAME_OFFSET UNITYSDK_OFFSET(0xD56F220)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GETENDPOINTFORSERVICE_1_OFFSET UNITYSDK_OFFSET(0xD56FD80)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GETENDPOINTFORSERVICE_OFFSET UNITYSDK_OFFSET(0xD56FD10)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GETENDPOINTRULE_OFFSET UNITYSDK_OFFSET(0xD570290)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GETENDPOINT_OFFSET UNITYSDK_OFFSET(0xD570500)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD571CE0)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GET_ENUMERABLEALLREGIONS_OFFSET UNITYSDK_OFFSET(0xD56FA40)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GET_REGIONNAME_OFFSET UNITYSDK_OFFSET(0xD571D00)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GET_SYSTEMNAME_OFFSET UNITYSDK_OFFSET(0xD571CC0)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_LOADENDPOINTDEFINITIONFROMFILEPATH_OFFSET UNITYSDK_OFFSET(0xD571400)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_LOADENDPOINTDEFINITIONFROMWEB_OFFSET UNITYSDK_OFFSET(0xD570FD0)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_LOADENDPOINTDEFINITIONSFROMEMBEDDEDRESOURCE_OFFSET UNITYSDK_OFFSET(0xD570C40)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_LOADENDPOINTDEFINITIONS_1_OFFSET UNITYSDK_OFFSET(0xD570720)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_LOADENDPOINTDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xD5701E0)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_READENDPOINTFILE_OFFSET UNITYSDK_OFFSET(0xD571630)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_SET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD571CF0)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_SET_SYSTEMNAME_OFFSET UNITYSDK_OFFSET(0xD571CD0)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD571D10)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_TRYLOADENDPOINTDEFINITIONSFROMASSEMBLYDIR_OFFSET UNITYSDK_OFFSET(0xD570980)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_UNLOADENDPOINTDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xD571B40)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT__CCTOR_OFFSET UNITYSDK_OFFSET(0xD571D80)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xD552220)

namespace Amazon::Internal
{
	inline static constexpr unsigned int RegionEndpointProviderV2_RegionEndpoint_TypeDefinitionIndex = 40907;

	class RegionEndpointProviderV2_RegionEndpoint : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_LOCK_OBJECT()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpointProviderV2_RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xF68, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::ThirdParty::Json::LitJson::JsonData*>** StaticGet__documentEndpoints()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::ThirdParty::Json::LitJson::JsonData*>**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpointProviderV2_RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xF70, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_hashBySystemName()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpointProviderV2_RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xF78, 2);
		}
		static ::System::Boolean* StaticGet_loaded()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RegionEndpointProviderV2_RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x118, 1);
		}
		// static const ::System::String* REGIONS_FILE; // 0x0
		// static const ::System::String* REGIONS_CUSTOMIZATIONS_FILE; // 0x0
		// static const ::System::String* DEFAULT_RULE; // 0x0
		// static const ::System::Int32 MAX_DOWNLOAD_RETRIES = 0x3; // 0x0
		::System::String* _DisplayName_k__BackingField; // 0x10
		::System::String* _SystemName_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* A5650966FE6321E7, ::System::String* AABB707A16112D7D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT__CTOR_OFFSET))(this, A5650966FE6321E7, AABB707A16112D7D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT__CCTOR_OFFSET))();
		}

		::Amazon::RegionEndpoint_Endpoint* GetEndpointForService(::System::String* A82FD81F40A7B5D8, ::System::Boolean FD95363AD1D62370)
		{
			return ((::Amazon::RegionEndpoint_Endpoint*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GETENDPOINTFORSERVICE_OFFSET))(this, A82FD81F40A7B5D8, FD95363AD1D62370);
		}

		::Amazon::RegionEndpoint_Endpoint* GetEndpointForService_1(::System::String* A82FD81F40A7B5D8, ::Amazon::Internal::GetEndpointForServiceOptions* ACC27FDF5E202582)
		{
			return ((::Amazon::RegionEndpoint_Endpoint*(*)(::PVOID, ::System::String*, ::Amazon::Internal::GetEndpointForServiceOptions*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GETENDPOINTFORSERVICE_1_OFFSET))(this, A82FD81F40A7B5D8, ACC27FDF5E202582);
		}

		::ThirdParty::Json::LitJson::JsonData* GetEndpointRule(::System::String* A82FD81F40A7B5D8)
		{
			return ((::ThirdParty::Json::LitJson::JsonData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GETENDPOINTRULE_OFFSET))(this, A82FD81F40A7B5D8);
		}

		static ::Amazon::Internal::RegionEndpointProviderV2_RegionEndpoint* GetEndpoint(::System::String* A5650966FE6321E7, ::System::String* AABB707A16112D7D)
		{
			return ((::Amazon::Internal::RegionEndpointProviderV2_RegionEndpoint*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GETENDPOINT_OFFSET))(A5650966FE6321E7, AABB707A16112D7D);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Object*>* get_EnumerableAllRegions()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GET_ENUMERABLEALLREGIONS_OFFSET))();
		}

		static ::Amazon::Internal::RegionEndpointProviderV2_RegionEndpoint* GetBySystemName(::System::String* A5650966FE6321E7)
		{
			return ((::Amazon::Internal::RegionEndpointProviderV2_RegionEndpoint*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GETBYSYSTEMNAME_OFFSET))(A5650966FE6321E7);
		}

		static ::System::Void LoadEndpointDefinitions()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_LOADENDPOINTDEFINITIONS_OFFSET))();
		}

		static ::System::Void LoadEndpointDefinitions_1(::System::String* E85280F399DA8F74)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_LOADENDPOINTDEFINITIONS_1_OFFSET))(E85280F399DA8F74);
		}

		static ::System::Void ReadEndpointFile(::System::IO::Stream* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_READENDPOINTFILE_OFFSET))(EB30153A0677D6FC);
		}

		static ::System::Void LoadEndpointDefinitionsFromEmbeddedResource()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_LOADENDPOINTDEFINITIONSFROMEMBEDDEDRESOURCE_OFFSET))();
		}

		static ::System::Boolean TryLoadEndpointDefinitionsFromAssemblyDir()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_TRYLOADENDPOINTDEFINITIONSFROMASSEMBLYDIR_OFFSET))();
		}

		static ::System::Void LoadEndpointDefinitionFromFilePath(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_LOADENDPOINTDEFINITIONFROMFILEPATH_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Void LoadEndpointDefinitionFromWeb(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_LOADENDPOINTDEFINITIONFROMWEB_OFFSET))(F5A00129B31EBC0C);
		}

		static ::System::Void UnloadEndpointDefinitions()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_UNLOADENDPOINTDEFINITIONS_OFFSET))();
		}

		::System::String* get_SystemName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GET_SYSTEMNAME_OFFSET))(this);
		}

		::System::Void set_SystemName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_SET_SYSTEMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Void set_DisplayName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_SET_DISPLAYNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_RegionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_GET_REGIONNAME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV2_REGIONENDPOINT_TOSTRING_OFFSET))(this);
		}
	};
}
