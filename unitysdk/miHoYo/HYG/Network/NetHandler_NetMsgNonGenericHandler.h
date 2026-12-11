#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }
namespace System { class Delegate; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NETWORK_NETHANDLER_NETMSGNONGENERICHANDLER_GET_HANDLERDELEGATE_OFFSET UNITYSDK_OFFSET(0x8AF3FB0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_NETMSGNONGENERICHANDLER_INIT_OFFSET UNITYSDK_OFFSET(0x8AEDA40)
#define MIHOYO_HYG_NETWORK_NETHANDLER_NETMSGNONGENERICHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x8AF3EE0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_NETMSGNONGENERICHANDLER_RECYCLE_OFFSET UNITYSDK_OFFSET(0x8AF3FC0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_NETMSGNONGENERICHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x8AF40B0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandler_NetMsgNonGenericHandler_TypeDefinitionIndex = 20476;

	class NetHandler_NetMsgNonGenericHandler : public ::System::Object
	{
	public:
		::System::Action_1<::Google::Protobuf::IMessage*>* _handler; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_NETMSGNONGENERICHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void Init(::System::Action_1<::Google::Protobuf::IMessage*>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::Google::Protobuf::IMessage*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_NETMSGNONGENERICHANDLER_INIT_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void Invoke(::Google::Protobuf::IMessage* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_NETMSGNONGENERICHANDLER_INVOKE_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::Delegate* get_HandlerDelegate()
		{
			return ((::System::Delegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_NETMSGNONGENERICHANDLER_GET_HANDLERDELEGATE_OFFSET))(this);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_NETMSGNONGENERICHANDLER_RECYCLE_OFFSET))(this);
		}
	};
}
