#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { class PoolBucket; }

#define MIHOYO_HYG_NETWORK_NETHANDLER_MSGHANDLER_RESET_OFFSET UNITYSDK_OFFSET(0x8AED780)
#define MIHOYO_HYG_NETWORK_NETHANDLER_MSGHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x8AF40C0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandler_MsgHandler_TypeDefinitionIndex = 20477;

	class NetHandler_MsgHandler : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* onMsg; // 0x10
		::miHoYo::PoolBucket* protoBucket; // 0x18
		::System::Type* msgType; // 0x20
		::System::Single registerTime; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_MSGHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_MSGHANDLER_RESET_OFFSET))(this);
		}
	};
}
