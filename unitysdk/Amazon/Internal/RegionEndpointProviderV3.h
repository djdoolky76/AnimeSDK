#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Internal { class IRegionEndpoint; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::IO { class Stream; }
namespace System::Threading { class ReaderWriterLockSlim; }
namespace ThirdParty::Json::LitJson { class JsonData; }

#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD552280)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD557B50)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GETDNSSUFFIXFORPARTITION_OFFSET UNITYSDK_OFFSET(0xD557E80)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GETENDPOINTJSONSOURCESTREAM_OFFSET UNITYSDK_OFFSET(0xD557B90)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GETNONSTANDARDREGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5555C0)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GETREGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD556DF0)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GETUNKNOWNREGIONDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD556920)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GET_ALLREGIONENDPOINTS_OFFSET UNITYSDK_OFFSET(0xD5500E0)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GET_ALLREGIONREGEX_OFFSET UNITYSDK_OFFSET(0xD551C70)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_ISREGIONINPARTITION_OFFSET UNITYSDK_OFFSET(0xD5576F0)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3__CCTOR_OFFSET UNITYSDK_OFFSET(0xD556C10)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5522F0)
#define AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3__CTOR_OFFSET UNITYSDK_OFFSET(0xD557A40)

namespace Amazon::Internal
{
	inline static constexpr unsigned int RegionEndpointProviderV3_TypeDefinitionIndex = 40829;

	class RegionEndpointProviderV3 : public ::System::Object
	{
	public:
		static ::ThirdParty::Json::LitJson::JsonData** StaticGet__emptyDictionaryJsonData()
		{
			return (::ThirdParty::Json::LitJson::JsonData**)Il2CppClass::FromTypeDefinitionIndex(RegionEndpointProviderV3_TypeDefinitionIndex)->GetStaticField(0xF80, 2);
		}
		// static const ::System::String* ENDPOINT_JSON_RESOURCE; // 0x0
		// static const ::System::String* ENDPOINT_JSON; // 0x0
		::System::Threading::ReaderWriterLockSlim* _readerWriterLock; // 0x10
		::System::Collections::Generic::IEnumerable_1<::System::String*>* _allRegionRegex; // 0x18
		::ThirdParty::Json::LitJson::JsonData* _root; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Internal::IRegionEndpoint*>* _regionEndpointMap; // 0x28
		::System::Collections::Generic::IEnumerable_1<::Amazon::Internal::IRegionEndpoint*>* _allRegionEndpoints; // 0x30
		::System::Object* _allRegionRegexLock; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Internal::IRegionEndpoint*>* _nonStandardRegionNameToObjectMap; // 0x40
		::System::Boolean disposedValue; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::ThirdParty::Json::LitJson::JsonData* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::Json::LitJson::JsonData*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3__CTOR_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3__CTOR_1_OFFSET))(this);
		}

		::Amazon::Internal::IRegionEndpoint* GetNonstandardRegionEndpoint(::System::String* B094C27FECCF0202)
		{
			return ((::Amazon::Internal::IRegionEndpoint*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GETNONSTANDARDREGIONENDPOINT_OFFSET))(this, B094C27FECCF0202);
		}

		::Amazon::Internal::IRegionEndpoint* GetRegionEndpoint(::System::String* B094C27FECCF0202)
		{
			return ((::Amazon::Internal::IRegionEndpoint*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GETREGIONENDPOINT_OFFSET))(this, B094C27FECCF0202);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::Internal::IRegionEndpoint*>* get_AllRegionEndpoints()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Internal::IRegionEndpoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GET_ALLREGIONENDPOINTS_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* get_AllRegionRegex()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GET_ALLREGIONREGEX_OFFSET))(this);
		}

		static ::System::String* GetUnknownRegionDescription(::System::String* B094C27FECCF0202)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GETUNKNOWNREGIONDESCRIPTION_OFFSET))(B094C27FECCF0202);
		}

		static ::System::Boolean IsRegionInPartition(::System::String* B094C27FECCF0202, ::ThirdParty::Json::LitJson::JsonData* F039BC1BFDAE47C3, ::System::String*& BE1ED5776B06FE5C)
		{
			return ((::System::Boolean(*)(::System::String*, ::ThirdParty::Json::LitJson::JsonData*, ::System::String*&))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_ISREGIONINPARTITION_OFFSET))(B094C27FECCF0202, F039BC1BFDAE47C3, BE1ED5776B06FE5C);
		}

		static ::System::IO::Stream* GetEndpointJsonSourceStream()
		{
			return ((::System::IO::Stream*(*)())((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GETENDPOINTJSONSOURCESTREAM_OFFSET))();
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_DISPOSE_1_OFFSET))(this);
		}

		::System::String* GetDnsSuffixForPartition(::System::String* F039BC1BFDAE47C3)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_REGIONENDPOINTPROVIDERV3_GETDNSSUFFIXFORPARTITION_OFFSET))(this, F039BC1BFDAE47C3);
		}
	};
}
