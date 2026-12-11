#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Internal { class IRegionEndpoint; }
namespace Amazon::Internal { class RegionEndpointProviderV3; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace Amazon::Util::Internal { class RegionFinder_EndpointSegment; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define AMAZON_UTIL_INTERNAL_REGIONFINDER_BUILDREGIONENDPOINTS_OFFSET UNITYSDK_OFFSET(0xD54FD30)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_BUILDROOT_OFFSET UNITYSDK_OFFSET(0xD550E30)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD552230)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD54FD00)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_FINDEXACTREGION_1_OFFSET UNITYSDK_OFFSET(0xD5518E0)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_FINDEXACTREGION_OFFSET UNITYSDK_OFFSET(0xD551410)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_FINDFUZZYREGION_OFFSET UNITYSDK_OFFSET(0xD5514B0)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_FINDREGION_OFFSET UNITYSDK_OFFSET(0xD551150)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_GETAUTHORITY_OFFSET UNITYSDK_OFFSET(0xD551370)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD5522B0)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD54FC10)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD54FC60)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int RegionFinder_TypeDefinitionIndex = 40817;

	class RegionFinder : public ::System::Object
	{
	public:
		static ::Amazon::Util::Internal::RegionFinder** StaticGet__instance()
		{
			return (::Amazon::Util::Internal::RegionFinder**)Il2CppClass::FromTypeDefinitionIndex(RegionFinder_TypeDefinitionIndex)->GetStaticField(0x1440, 2);
		}
		// static const ::System::String* DefaultRegion; // 0x0
		// static const ::System::String* DefaultGovRegion; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Internal::IRegionEndpoint*>* _regionEndpoints; // 0x10
		::Amazon::Internal::RegionEndpointProviderV3* _regionEndpointProviderV3; // 0x18
		::Amazon::Util::Internal::RegionFinder_EndpointSegment* _root; // 0x20
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x28
		::System::Boolean disposedValue; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_DISPOSE_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Internal::IRegionEndpoint*>* BuildRegionEndpoints()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Internal::IRegionEndpoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_BUILDREGIONENDPOINTS_OFFSET))(this);
		}

		::Amazon::Util::Internal::RegionFinder_EndpointSegment* BuildRoot()
		{
			return ((::Amazon::Util::Internal::RegionFinder_EndpointSegment*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_BUILDROOT_OFFSET))(this);
		}

		::Amazon::Internal::IRegionEndpoint* FindRegion(::System::String* B3EE13D8C702BF8F)
		{
			return ((::Amazon::Internal::IRegionEndpoint*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_FINDREGION_OFFSET))(this, B3EE13D8C702BF8F);
		}

		::Amazon::Util::Internal::RegionFinder_EndpointSegment* FindExactRegion(::System::String* B3EE13D8C702BF8F)
		{
			return ((::Amazon::Util::Internal::RegionFinder_EndpointSegment*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_FINDEXACTREGION_OFFSET))(this, B3EE13D8C702BF8F);
		}

		::Amazon::Internal::IRegionEndpoint* FindFuzzyRegion(::System::String* B3EE13D8C702BF8F)
		{
			return ((::Amazon::Internal::IRegionEndpoint*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_FINDFUZZYREGION_OFFSET))(this, B3EE13D8C702BF8F);
		}

		static ::System::String* GetAuthority(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_GETAUTHORITY_OFFSET))(F5A00129B31EBC0C);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		static ::Amazon::Util::Internal::RegionFinder* get_Instance()
		{
			return ((::Amazon::Util::Internal::RegionFinder*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Util::Internal::RegionFinder_EndpointSegment* FindExactRegion_1(::System::Collections::Generic::IList_1<::System::String*>* AFF5DF58252C488D, ::System::Int32 F01F058704256CB7, ::Amazon::Util::Internal::RegionFinder_EndpointSegment* B9E494A2A034458B)
		{
			return ((::Amazon::Util::Internal::RegionFinder_EndpointSegment*(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::String*>*, ::System::Int32, ::Amazon::Util::Internal::RegionFinder_EndpointSegment*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_FINDEXACTREGION_1_OFFSET))(this, AFF5DF58252C488D, F01F058704256CB7, B9E494A2A034458B);
		}
	};
}
