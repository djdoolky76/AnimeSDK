#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util { class AWSPublicIpAddressRange; }
namespace System { class String; }

#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES___C__DISPLAYCLASS27_0__ADDRESSRANGESBYNETWORKBORDERGROUP_B__0_OFFSET UNITYSDK_OFFSET(0xD58ED10)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES___C__DISPLAYCLASS27_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD58EA70)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSPublicIpAddressRanges___c__DisplayClass27_0_TypeDefinitionIndex = 41011;

	class AWSPublicIpAddressRanges___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::System::String* networkBorderGroup; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES___C__DISPLAYCLASS27_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _AddressRangesByNetworkBorderGroup_b__0(::Amazon::Util::AWSPublicIpAddressRange* AA719D5D29776032)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Util::AWSPublicIpAddressRange*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES___C__DISPLAYCLASS27_0__ADDRESSRANGESBYNETWORKBORDERGROUP_B__0_OFFSET))(this, AA719D5D29776032);
		}
	};
}
