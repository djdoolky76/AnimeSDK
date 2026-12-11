#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/AWSPublicIpAddressRange_AddressFormat.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_GET_IPADDRESSFORMAT_OFFSET UNITYSDK_OFFSET(0xD662E70)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_GET_IPPREFIX_OFFSET UNITYSDK_OFFSET(0xD662EC0)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_GET_NETWORKBORDERGROUP_OFFSET UNITYSDK_OFFSET(0xD662EB0)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD662E90)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_GET_SERVICE_OFFSET UNITYSDK_OFFSET(0xD662F10)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_SET_IPADDRESSFORMAT_OFFSET UNITYSDK_OFFSET(0xD662E80)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_SET_IPPREFIX_OFFSET UNITYSDK_OFFSET(0xD662EE0)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_SET_NETWORKBORDERGROUP_OFFSET UNITYSDK_OFFSET(0xD662F00)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD662EF0)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_SET_SERVICE_OFFSET UNITYSDK_OFFSET(0xD662ED0)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xD662EA0)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSPublicIpAddressRange_TypeDefinitionIndex = 41622;

	class AWSPublicIpAddressRange : public ::System::Object
	{
	public:
		::System::String* _NetworkBorderGroup_k__BackingField; // 0x10
		::System::String* _Region_k__BackingField; // 0x18
		::System::String* _Service_k__BackingField; // 0x20
		::System::String* _IpPrefix_k__BackingField; // 0x28
		::Amazon::Util::AWSPublicIpAddressRange_AddressFormat _IpAddressFormat_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE__CTOR_OFFSET))(this);
		}

		::Amazon::Util::AWSPublicIpAddressRange_AddressFormat get_IpAddressFormat()
		{
			return ((::Amazon::Util::AWSPublicIpAddressRange_AddressFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_GET_IPADDRESSFORMAT_OFFSET))(this);
		}

		::System::Void set_IpAddressFormat(::Amazon::Util::AWSPublicIpAddressRange_AddressFormat E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::AWSPublicIpAddressRange_AddressFormat))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_SET_IPADDRESSFORMAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Region()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_GET_REGION_OFFSET))(this);
		}

		::System::String* get_NetworkBorderGroup()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_GET_NETWORKBORDERGROUP_OFFSET))(this);
		}

		::System::String* get_IpPrefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_GET_IPPREFIX_OFFSET))(this);
		}

		::System::Void set_Service(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_SET_SERVICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IpPrefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_SET_IPPREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Region(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NetworkBorderGroup(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_SET_NETWORKBORDERGROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Service()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGE_GET_SERVICE_OFFSET))(this);
		}
	};
}
