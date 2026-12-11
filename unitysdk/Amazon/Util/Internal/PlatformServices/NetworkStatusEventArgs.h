#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/Internal/PlatformServices/NetworkStatus.h"
#include "unitysdk/System/EventArgs.h"

#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKSTATUSEVENTARGS_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6130E0)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKSTATUSEVENTARGS_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6130F0)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKSTATUSEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6130A0)

namespace Amazon::Util::Internal::PlatformServices
{
	inline static constexpr unsigned int NetworkStatusEventArgs_TypeDefinitionIndex = 41378;

	class NetworkStatusEventArgs : public ::System::EventArgs
	{
	public:
		::Amazon::Util::Internal::PlatformServices::NetworkStatus _Status_k__BackingField; // 0x10

		::System::Void _ctor(::Amazon::Util::Internal::PlatformServices::NetworkStatus B2712A33F3B58580)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::Internal::PlatformServices::NetworkStatus))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKSTATUSEVENTARGS__CTOR_OFFSET))(this, B2712A33F3B58580);
		}

		::Amazon::Util::Internal::PlatformServices::NetworkStatus get_Status()
		{
			return ((::Amazon::Util::Internal::PlatformServices::NetworkStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKSTATUSEVENTARGS_GET_STATUS_OFFSET))(this);
		}

		::System::Void set_Status(::Amazon::Util::Internal::PlatformServices::NetworkStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::Internal::PlatformServices::NetworkStatus))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKSTATUSEVENTARGS_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
