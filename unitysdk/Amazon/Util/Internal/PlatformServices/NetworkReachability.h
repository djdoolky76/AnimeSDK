#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/Internal/PlatformServices/NetworkStatus.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util::Internal::PlatformServices { class NetworkStatusEventArgs; }
namespace System { template <typename T> class EventHandler_1; }

#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKREACHABILITY_ADD_NETWORKREACHABILITYCHANGED_OFFSET UNITYSDK_OFFSET(0xD5470A0)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKREACHABILITY_GET_NETWORKSTATUS_OFFSET UNITYSDK_OFFSET(0xD547030)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKREACHABILITY_REMOVE_NETWORKREACHABILITYCHANGED_OFFSET UNITYSDK_OFFSET(0xD546FD0)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKREACHABILITY__CTOR_OFFSET UNITYSDK_OFFSET(0xD547090)

namespace Amazon::Util::Internal::PlatformServices
{
	inline static constexpr unsigned int NetworkReachability_TypeDefinitionIndex = 40799;

	class NetworkReachability : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKREACHABILITY__CTOR_OFFSET))(this);
		}

		::System::Void remove_NetworkReachabilityChanged(::System::EventHandler_1<::Amazon::Util::Internal::PlatformServices::NetworkStatusEventArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Util::Internal::PlatformServices::NetworkStatusEventArgs*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKREACHABILITY_REMOVE_NETWORKREACHABILITYCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Util::Internal::PlatformServices::NetworkStatus get_NetworkStatus()
		{
			return ((::Amazon::Util::Internal::PlatformServices::NetworkStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKREACHABILITY_GET_NETWORKSTATUS_OFFSET))(this);
		}

		::System::Void add_NetworkReachabilityChanged(::System::EventHandler_1<::Amazon::Util::Internal::PlatformServices::NetworkStatusEventArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Util::Internal::PlatformServices::NetworkStatusEventArgs*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_NETWORKREACHABILITY_ADD_NETWORKREACHABILITYCHANGED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
