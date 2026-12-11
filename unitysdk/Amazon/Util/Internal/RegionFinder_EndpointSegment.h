#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Internal { class IRegionEndpoint; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xD5527A0)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_GET_REGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD552760)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_GET_USETHISVALUE_OFFSET UNITYSDK_OFFSET(0xD552780)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD552740)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_SET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xD5527B0)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_SET_REGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD552770)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_SET_USETHISVALUE_OFFSET UNITYSDK_OFFSET(0xD552790)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD552750)
#define AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD551140)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int RegionFinder_EndpointSegment_TypeDefinitionIndex = 40815;

	class RegionFinder_EndpointSegment : public ::System::Object
	{
	public:
		::System::String* _Value_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* _Children_k__BackingField; // 0x18
		::Amazon::Internal::IRegionEndpoint* _RegionEndpoint_k__BackingField; // 0x20
		::System::Boolean _UseThisValue_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT__CTOR_OFFSET))(this);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Internal::IRegionEndpoint* get_RegionEndpoint()
		{
			return ((::Amazon::Internal::IRegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_GET_REGIONENDPOINT_OFFSET))(this);
		}

		::System::Void set_RegionEndpoint(::Amazon::Internal::IRegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Internal::IRegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_SET_REGIONENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseThisValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_GET_USETHISVALUE_OFFSET))(this);
		}

		::System::Void set_UseThisValue(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_SET_USETHISVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_Children()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_GET_CHILDREN_OFFSET))(this);
		}

		::System::Void set_Children(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_REGIONFINDER_ENDPOINTSEGMENT_SET_CHILDREN_OFFSET))(this, E195662459BB85EA);
		}
	};
}
