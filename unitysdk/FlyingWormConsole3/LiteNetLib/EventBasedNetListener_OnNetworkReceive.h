#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/DeliveryMethod.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPacketReader; }
namespace FlyingWormConsole3::LiteNetLib { class NetPeer; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8546A90)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8546B30)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVE_INVOKE_OFFSET UNITYSDK_OFFSET(0x8546A70)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVE__CTOR_OFFSET UNITYSDK_OFFSET(0x8546950)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int EventBasedNetListener_OnNetworkReceive_TypeDefinitionIndex = 47091;

	class EventBasedNetListener_OnNetworkReceive : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::FlyingWormConsole3::LiteNetLib::NetPacketReader* E7463CBF5EA2F720, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod A2FCBCBAD799C4B8)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::FlyingWormConsole3::LiteNetLib::NetPacketReader*, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVE_INVOKE_OFFSET))(this, AC2FE028EFB2BB2C, E7463CBF5EA2F720, A2FCBCBAD799C4B8);
		}

		::System::IAsyncResult* BeginInvoke(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::FlyingWormConsole3::LiteNetLib::NetPacketReader* E7463CBF5EA2F720, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod A2FCBCBAD799C4B8, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::FlyingWormConsole3::LiteNetLib::NetPacketReader*, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVE_BEGININVOKE_OFFSET))(this, AC2FE028EFB2BB2C, E7463CBF5EA2F720, A2FCBCBAD799C4B8, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKRECEIVE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
