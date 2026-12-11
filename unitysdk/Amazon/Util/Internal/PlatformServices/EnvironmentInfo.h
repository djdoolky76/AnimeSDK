#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_ENVIRONMENTINFO_GET_FRAMEWORKUSERAGENT_OFFSET UNITYSDK_OFFSET(0xD546820)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_ENVIRONMENTINFO_GET_PLATFORMUSERAGENT_OFFSET UNITYSDK_OFFSET(0xD546830)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_ENVIRONMENTINFO_GET_PLATFORM_OFFSET UNITYSDK_OFFSET(0xD546840)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_ENVIRONMENTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD5467C0)

namespace Amazon::Util::Internal::PlatformServices
{
	inline static constexpr unsigned int EnvironmentInfo_TypeDefinitionIndex = 40797;

	class EnvironmentInfo : public ::System::Object
	{
	public:
		::System::String* _Platform_k__BackingField; // 0x10
		::System::String* _PlatformUserAgent_k__BackingField; // 0x18
		::System::String* _FrameworkUserAgent_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_ENVIRONMENTINFO__CTOR_OFFSET))(this);
		}

		::System::String* get_FrameworkUserAgent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_ENVIRONMENTINFO_GET_FRAMEWORKUSERAGENT_OFFSET))(this);
		}

		::System::String* get_PlatformUserAgent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_ENVIRONMENTINFO_GET_PLATFORMUSERAGENT_OFFSET))(this);
		}

		::System::String* get_Platform()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_ENVIRONMENTINFO_GET_PLATFORM_OFFSET))(this);
		}
	};
}
