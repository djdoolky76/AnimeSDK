#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/AWSPublicIpAddressRange_AddressFormat.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util { class AWSPublicIpAddressRange; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Net { class IWebProxy; }
namespace ThirdParty::Json::LitJson { class JsonData; }

#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_ADDRESSRANGESBYNETWORKBORDERGROUP_OFFSET UNITYSDK_OFFSET(0xD58E980)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_ADDRESSRANGESBYREGION_OFFSET UNITYSDK_OFFSET(0xD58E870)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_ADDRESSRANGESBYSERVICEKEY_OFFSET UNITYSDK_OFFSET(0xD58EB80)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_GET_ALLADDRESSRANGES_OFFSET UNITYSDK_OFFSET(0xD58EAE0)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_GET_CREATEDATE_OFFSET UNITYSDK_OFFSET(0xD58E970)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_GET_SERVICEKEYS_OFFSET UNITYSDK_OFFSET(0xD58DCE0)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_LOAD_1_OFFSET UNITYSDK_OFFSET(0xD58EA90)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_LOAD_OFFSET UNITYSDK_OFFSET(0xD58E050)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_PARSERANGE_OFFSET UNITYSDK_OFFSET(0xD58E6F0)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_PARSE_OFFSET UNITYSDK_OFFSET(0xD58E290)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_SET_ALLADDRESSRANGES_OFFSET UNITYSDK_OFFSET(0xD58EAD0)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_SET_CREATEDATE_OFFSET UNITYSDK_OFFSET(0xD58EC80)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES__CCTOR_OFFSET UNITYSDK_OFFSET(0xD58EAF0)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES__CTOR_OFFSET UNITYSDK_OFFSET(0xD58E6E0)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSPublicIpAddressRanges_TypeDefinitionIndex = 41013;

	class AWSPublicIpAddressRanges : public ::System::Object
	{
	public:
		static ::System::Uri** StaticGet_IpAddressRangeEndpoint()
		{
			return (::System::Uri**)Il2CppClass::FromTypeDefinitionIndex(AWSPublicIpAddressRanges_TypeDefinitionIndex)->GetStaticField(0x1400, 2);
		}
		// static const ::System::String* AmazonServiceKey; // 0x0
		// static const ::System::String* EC2ServiceKey; // 0x0
		// static const ::System::String* CloudFrontServiceKey; // 0x0
		// static const ::System::String* Route53ServiceKey; // 0x0
		// static const ::System::String* Route53HealthChecksServiceKey; // 0x0
		// static const ::System::String* GlobalRegionIdentifier; // 0x0
		// static const ::System::String* createDateKey; // 0x0
		// static const ::System::String* ipv4PrefixesKey; // 0x0
		// static const ::System::String* ipv4PrefixKey; // 0x0
		// static const ::System::String* ipv6PrefixesKey; // 0x0
		// static const ::System::String* ipv6PrefixKey; // 0x0
		// static const ::System::String* regionKey; // 0x0
		// static const ::System::String* serviceKey; // 0x0
		// static const ::System::String* networkBorderGroupKey; // 0x0
		// static const ::System::String* createDateFormatString; // 0x0
		::System::Collections::Generic::IEnumerable_1<::Amazon::Util::AWSPublicIpAddressRange*>* _AllAddressRanges_k__BackingField; // 0x10
		::System::DateTime _CreateDate_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* get_ServiceKeys()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_GET_SERVICEKEYS_OFFSET))(this);
		}

		static ::Amazon::Util::AWSPublicIpAddressRanges* Load(::System::Net::IWebProxy* AF8DFD83196701C8)
		{
			return ((::Amazon::Util::AWSPublicIpAddressRanges*(*)(::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_LOAD_OFFSET))(AF8DFD83196701C8);
		}

		static ::Amazon::Util::AWSPublicIpAddressRanges* Parse(::System::String* A139B612A4D80251)
		{
			return ((::Amazon::Util::AWSPublicIpAddressRanges*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_PARSE_OFFSET))(A139B612A4D80251);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::Util::AWSPublicIpAddressRange*>* AddressRangesByRegion(::System::String* E6598B356925E41B)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Util::AWSPublicIpAddressRange*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_ADDRESSRANGESBYREGION_OFFSET))(this, E6598B356925E41B);
		}

		::System::DateTime get_CreateDate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_GET_CREATEDATE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::Util::AWSPublicIpAddressRange*>* AddressRangesByNetworkBorderGroup(::System::String* E3E3A3CB745B11B6)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Util::AWSPublicIpAddressRange*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_ADDRESSRANGESBYNETWORKBORDERGROUP_OFFSET))(this, E3E3A3CB745B11B6);
		}

		static ::System::Collections::Generic::IEnumerable_1<::Amazon::Util::AWSPublicIpAddressRange*>* ParseRange(::ThirdParty::Json::LitJson::JsonData* EC65114A4D4DE218, ::Amazon::Util::AWSPublicIpAddressRange_AddressFormat F0EBC07CCD8C9B4D)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Util::AWSPublicIpAddressRange*>*(*)(::ThirdParty::Json::LitJson::JsonData*, ::Amazon::Util::AWSPublicIpAddressRange_AddressFormat))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_PARSERANGE_OFFSET))(EC65114A4D4DE218, F0EBC07CCD8C9B4D);
		}

		static ::Amazon::Util::AWSPublicIpAddressRanges* Load_1()
		{
			return ((::Amazon::Util::AWSPublicIpAddressRanges*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_LOAD_1_OFFSET))();
		}

		::System::Void set_AllAddressRanges(::System::Collections::Generic::IEnumerable_1<::Amazon::Util::AWSPublicIpAddressRange*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::Amazon::Util::AWSPublicIpAddressRange*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_SET_ALLADDRESSRANGES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::Util::AWSPublicIpAddressRange*>* get_AllAddressRanges()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Util::AWSPublicIpAddressRange*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_GET_ALLADDRESSRANGES_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::Util::AWSPublicIpAddressRange*>* AddressRangesByServiceKey(::System::String* AB28AF63AE85F551)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Util::AWSPublicIpAddressRange*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_ADDRESSRANGESBYSERVICEKEY_OFFSET))(this, AB28AF63AE85F551);
		}

		::System::Void set_CreateDate(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES_SET_CREATEDATE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
