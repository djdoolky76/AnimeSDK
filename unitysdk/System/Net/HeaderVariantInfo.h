#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/CookieVariant.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define SYSTEM_NET_HEADERVARIANTINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14A86F10)
#define SYSTEM_NET_HEADERVARIANTINFO_GET_VARIANT_OFFSET UNITYSDK_OFFSET(0x14A86F00)
#define SYSTEM_NET_HEADERVARIANTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A86EF0)

namespace System::Net
{
	inline static constexpr unsigned int HeaderVariantInfo_TypeDefinitionIndex = 50286;

	struct alignas(8) HeaderVariantInfo
	{
		::System::String* m_name; // 0x10
		::System::Net::CookieVariant m_variant; // 0x18

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Net::CookieVariant FDF88612BBB37609)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::CookieVariant))((::PBYTE)hIl2Cpp + SYSTEM_NET_HEADERVARIANTINFO__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, FDF88612BBB37609);
		}

		::System::Net::CookieVariant get_Variant()
		{
			return ((::System::Net::CookieVariant(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HEADERVARIANTINFO_GET_VARIANT_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HEADERVARIANTINFO_GET_NAME_OFFSET))(this);
		}
	};
}
