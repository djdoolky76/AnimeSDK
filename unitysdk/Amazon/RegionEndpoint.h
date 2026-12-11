#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint_Endpoint; }
namespace Amazon::Internal { class GetEndpointForServiceOptions; }
namespace Amazon::Internal { class IRegionEndpoint; }
namespace Amazon::Internal { class IRegionEndpointProvider; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::IO { class Stream; }
namespace System::Threading { class ReaderWriterLockSlim; }

#define AMAZON_REGIONENDPOINT_GETBYSYSTEMNAME_OFFSET UNITYSDK_OFFSET(0xD5FFFF0)
#define AMAZON_REGIONENDPOINT_GETDNSSUFFIXFORPARTITION_OFFSET UNITYSDK_OFFSET(0xD617850)
#define AMAZON_REGIONENDPOINT_GETENDPOINTFORSERVICE_1_OFFSET UNITYSDK_OFFSET(0xD60EC40)
#define AMAZON_REGIONENDPOINT_GETENDPOINTFORSERVICE_2_OFFSET UNITYSDK_OFFSET(0xD617930)
#define AMAZON_REGIONENDPOINT_GETENDPOINTFORSERVICE_OFFSET UNITYSDK_OFFSET(0xD6170A0)
#define AMAZON_REGIONENDPOINT_GETENDPOINT_OFFSET UNITYSDK_OFFSET(0xD6165A0)
#define AMAZON_REGIONENDPOINT_GETREGIONENDPOINTOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD616DB0)
#define AMAZON_REGIONENDPOINT_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD617080)
#define AMAZON_REGIONENDPOINT_GET_ENUMERABLEALLREGIONS_OFFSET UNITYSDK_OFFSET(0xD617250)
#define AMAZON_REGIONENDPOINT_GET_INTERNEDREGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD616CD0)
#define AMAZON_REGIONENDPOINT_GET_ORIGINALSYSTEMNAME_OFFSET UNITYSDK_OFFSET(0xD617190)
#define AMAZON_REGIONENDPOINT_GET_PARTITIONDNSSUFFIX_OFFSET UNITYSDK_OFFSET(0xD6171A0)
#define AMAZON_REGIONENDPOINT_GET_PARTITIONNAME_OFFSET UNITYSDK_OFFSET(0xD616C20)
#define AMAZON_REGIONENDPOINT_GET_REGIONENDPOINTPROVIDER_OFFSET UNITYSDK_OFFSET(0xD616F40)
#define AMAZON_REGIONENDPOINT_GET_SYSTEMNAME_OFFSET UNITYSDK_OFFSET(0xD617FF0)
#define AMAZON_REGIONENDPOINT_RELOAD_OFFSET UNITYSDK_OFFSET(0xD6160A0)
#define AMAZON_REGIONENDPOINT_RESETREGIONENDPOINTOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD616A10)
#define AMAZON_REGIONENDPOINT_SET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD617920)
#define AMAZON_REGIONENDPOINT_SET_ORIGINALSYSTEMNAME_OFFSET UNITYSDK_OFFSET(0xD617FE0)
#define AMAZON_REGIONENDPOINT_SET_SYSTEMNAME_OFFSET UNITYSDK_OFFSET(0xD617090)
#define AMAZON_REGIONENDPOINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD6177E0)
#define AMAZON_REGIONENDPOINT__CCTOR_OFFSET UNITYSDK_OFFSET(0xD617A30)
#define AMAZON_REGIONENDPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xD616DA0)

namespace Amazon
{
	inline static constexpr unsigned int RegionEndpoint_TypeDefinitionIndex = 41399;

	class RegionEndpoint : public ::System::Object
	{
	public:
		static ::Amazon::Internal::IRegionEndpointProvider** StaticGet__regionEndpointProvider()
		{
			return (::Amazon::Internal::IRegionEndpointProvider**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xF88, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_APSoutheast5()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xF90, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_SAEast1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xF98, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_EUIsoeWest1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xFA0, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_APNortheast1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xFA8, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_APNortheast3()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xFB0, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_EUCentral1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xFB8, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_USEast1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xFC0, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_USEast2()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xFC8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::RegionEndpoint*>** StaticGet__hashRegionEndpointOverride()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::RegionEndpoint*>**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xFD0, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_APSoutheast2()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xFD8, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_USIsofEast1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xFE0, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_EUSouth2()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xFE8, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_APEast1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xFF0, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_EUWest2()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0xFF8, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_EUWest1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1000, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_APNortheast2()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1008, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_EUCentral2()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1010, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_AFSouth1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1018, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_APSoutheast4()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1020, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_APSoutheast3()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1028, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_APSouth2()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1030, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_USIsoEast1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1038, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_EUNorth1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1040, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_EUWest3()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1048, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_USIsofSouth1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1050, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_ILCentral1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1058, 2);
		}
		static ::System::Threading::ReaderWriterLockSlim** StaticGet__regionEndpointOverrideLock()
		{
			return (::System::Threading::ReaderWriterLockSlim**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1060, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_MXCentral1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1068, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_APSoutheast7()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1070, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_CNNorthWest1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1078, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_USWest1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1080, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_USGovCloudEast1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1088, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_APSouth1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1090, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_CACentral1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1098, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_EUSouth1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x10A0, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_USEast1Regional()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x10A8, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_MECentral1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x10B0, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_CAWest1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x10B8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::RegionEndpoint*>** StaticGet__hashBySystemName()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::RegionEndpoint*>**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x10C0, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_MESouth1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x10C8, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_USIsoWest1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x10D0, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_USIsobEast1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x10D8, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_EUSCDeEast1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x10E0, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_USWest2()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x10E8, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_USGovCloudWest1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x10F0, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_CNNorth1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x10F8, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet_APSoutheast1()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpoint_TypeDefinitionIndex)->GetStaticField(0x1100, 2);
		}
		::System::String* _DisplayName_k__BackingField; // 0x10
		::System::String* _OriginalSystemName_k__BackingField; // 0x18
		::System::String* _SystemName_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* A5650966FE6321E7, ::System::String* AABB707A16112D7D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT__CTOR_OFFSET))(this, A5650966FE6321E7, AABB707A16112D7D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT__CCTOR_OFFSET))();
		}

		static ::System::Void Reload(::System::IO::Stream* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_RELOAD_OFFSET))(EB30153A0677D6FC);
		}

		::System::String* get_PartitionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GET_PARTITIONNAME_OFFSET))(this);
		}

		static ::Amazon::RegionEndpoint* GetRegionEndpointOverride(::Amazon::RegionEndpoint* F0707DBFD484FD1A)
		{
			return ((::Amazon::RegionEndpoint*(*)(::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GETREGIONENDPOINTOVERRIDE_OFFSET))(F0707DBFD484FD1A);
		}

		static ::Amazon::RegionEndpoint* GetBySystemName(::System::String* A5650966FE6321E7)
		{
			return ((::Amazon::RegionEndpoint*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GETBYSYSTEMNAME_OFFSET))(A5650966FE6321E7);
		}

		static ::Amazon::RegionEndpoint* GetEndpoint(::System::String* A5650966FE6321E7, ::System::String* AABB707A16112D7D)
		{
			return ((::Amazon::RegionEndpoint*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GETENDPOINT_OFFSET))(A5650966FE6321E7, AABB707A16112D7D);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Void set_SystemName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_SET_SYSTEMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::RegionEndpoint_Endpoint* GetEndpointForService(::System::String* A82FD81F40A7B5D8)
		{
			return ((::Amazon::RegionEndpoint_Endpoint*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GETENDPOINTFORSERVICE_OFFSET))(this, A82FD81F40A7B5D8);
		}

		::System::String* get_OriginalSystemName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GET_ORIGINALSYSTEMNAME_OFFSET))(this);
		}

		::Amazon::RegionEndpoint_Endpoint* GetEndpointForService_1(::System::String* A82FD81F40A7B5D8, ::Amazon::Internal::GetEndpointForServiceOptions* ACC27FDF5E202582)
		{
			return ((::Amazon::RegionEndpoint_Endpoint*(*)(::PVOID, ::System::String*, ::Amazon::Internal::GetEndpointForServiceOptions*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GETENDPOINTFORSERVICE_1_OFFSET))(this, A82FD81F40A7B5D8, ACC27FDF5E202582);
		}

		::System::String* get_PartitionDnsSuffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GET_PARTITIONDNSSUFFIX_OFFSET))(this);
		}

		::Amazon::Internal::IRegionEndpoint* get_InternedRegionEndpoint()
		{
			return ((::Amazon::Internal::IRegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GET_INTERNEDREGIONENDPOINT_OFFSET))(this);
		}

		static ::System::Collections::Generic::IEnumerable_1<::Amazon::RegionEndpoint*>* get_EnumerableAllRegions()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::RegionEndpoint*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GET_ENUMERABLEALLREGIONS_OFFSET))();
		}

		static ::Amazon::Internal::IRegionEndpointProvider* get_RegionEndpointProvider()
		{
			return ((::Amazon::Internal::IRegionEndpointProvider*(*)())((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GET_REGIONENDPOINTPROVIDER_OFFSET))();
		}

		static ::System::Void ResetRegionEndpointOverride()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_RESETREGIONENDPOINTOVERRIDE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_TOSTRING_OFFSET))(this);
		}

		static ::System::String* GetDnsSuffixForPartition(::System::String* F039BC1BFDAE47C3)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GETDNSSUFFIXFORPARTITION_OFFSET))(F039BC1BFDAE47C3);
		}

		::System::Void set_DisplayName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_SET_DISPLAYNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::RegionEndpoint_Endpoint* GetEndpointForService_2(::System::String* A82FD81F40A7B5D8, ::System::Boolean FD95363AD1D62370)
		{
			return ((::Amazon::RegionEndpoint_Endpoint*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GETENDPOINTFORSERVICE_2_OFFSET))(this, A82FD81F40A7B5D8, FD95363AD1D62370);
		}

		::System::Void set_OriginalSystemName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_SET_ORIGINALSYSTEMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_SystemName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_GET_SYSTEMNAME_OFFSET))(this);
		}
	};
}
