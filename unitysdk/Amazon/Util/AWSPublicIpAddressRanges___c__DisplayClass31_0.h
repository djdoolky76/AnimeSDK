#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/AWSPublicIpAddressRange_AddressFormat.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util { class AWSPublicIpAddressRange; }
namespace System { class String; }
namespace ThirdParty::Json::LitJson { class JsonData; }

#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES___C__DISPLAYCLASS31_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD58EA80)
#define AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES___C__DISPLAYCLASS31_0__PARSERANGE_B__0_OFFSET UNITYSDK_OFFSET(0xD58ED50)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSPublicIpAddressRanges___c__DisplayClass31_0_TypeDefinitionIndex = 41012;

	class AWSPublicIpAddressRanges___c__DisplayClass31_0 : public ::System::Object
	{
	public:
		::System::String* prefixKey; // 0x10
		::Amazon::Util::AWSPublicIpAddressRange_AddressFormat addressFormat; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES___C__DISPLAYCLASS31_0__CTOR_OFFSET))(this);
		}

		::Amazon::Util::AWSPublicIpAddressRange* _ParseRange_b__0(::ThirdParty::Json::LitJson::JsonData* A6192ED9E9F362A3)
		{
			return ((::Amazon::Util::AWSPublicIpAddressRange*(*)(::PVOID, ::ThirdParty::Json::LitJson::JsonData*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSPUBLICIPADDRESSRANGES___C__DISPLAYCLASS31_0__PARSERANGE_B__0_OFFSET))(this, A6192ED9E9F362A3);
		}
	};
}
