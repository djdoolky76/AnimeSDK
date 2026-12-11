#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/UnconnectedMessageType.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPacketReader; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Net { class IPEndPoint; }

#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVEUNCONNECTED_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8546C80)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVEUNCONNECTED_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8546D20)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVEUNCONNECTED_INVOKE_OFFSET UNITYSDK_OFFSET(0x8546C60)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVEUNCONNECTED__CTOR_OFFSET UNITYSDK_OFFSET(0x8546B40)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int EventBasedNetListener_OnNetworkReceiveUnconnected_TypeDefinitionIndex = 47092;

	class EventBasedNetListener_OnNetworkReceiveUnconnected : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVEUNCONNECTED__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Net::IPEndPoint* FA448239975F1B3E, ::FlyingWormConsole3::LiteNetLib::NetPacketReader* E7463CBF5EA2F720, ::FlyingWormConsole3::LiteNetLib::UnconnectedMessageType E513B9D8AA9B046A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*, ::FlyingWormConsole3::LiteNetLib::NetPacketReader*, ::FlyingWormConsole3::LiteNetLib::UnconnectedMessageType))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVEUNCONNECTED_INVOKE_OFFSET))(this, FA448239975F1B3E, E7463CBF5EA2F720, E513B9D8AA9B046A);
		}

		::System::IAsyncResult* BeginInvoke(::System::Net::IPEndPoint* FA448239975F1B3E, ::FlyingWormConsole3::LiteNetLib::NetPacketReader* E7463CBF5EA2F720, ::FlyingWormConsole3::LiteNetLib::UnconnectedMessageType E513B9D8AA9B046A, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Net::IPEndPoint*, ::FlyingWormConsole3::LiteNetLib::NetPacketReader*, ::FlyingWormConsole3::LiteNetLib::UnconnectedMessageType, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVEUNCONNECTED_BEGININVOKE_OFFSET))(this, FA448239975F1B3E, E7463CBF5EA2F720, E513B9D8AA9B046A, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVEUNCONNECTED_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
