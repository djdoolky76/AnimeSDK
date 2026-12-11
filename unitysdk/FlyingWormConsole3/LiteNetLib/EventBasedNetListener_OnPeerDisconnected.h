#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/DisconnectInfo.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPeer; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONPEERDISCONNECTED_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8546700)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONPEERDISCONNECTED_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8546780)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONPEERDISCONNECTED_INVOKE_OFFSET UNITYSDK_OFFSET(0x85466D0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONPEERDISCONNECTED__CTOR_OFFSET UNITYSDK_OFFSET(0x85465B0)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int EventBasedNetListener_OnPeerDisconnected_TypeDefinitionIndex = 47089;

	class EventBasedNetListener_OnPeerDisconnected : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONPEERDISCONNECTED__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::FlyingWormConsole3::LiteNetLib::DisconnectInfo A676BED71ECE7C0C)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::FlyingWormConsole3::LiteNetLib::DisconnectInfo))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONPEERDISCONNECTED_INVOKE_OFFSET))(this, AC2FE028EFB2BB2C, A676BED71ECE7C0C);
		}

		::System::IAsyncResult* BeginInvoke(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::FlyingWormConsole3::LiteNetLib::DisconnectInfo A676BED71ECE7C0C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::FlyingWormConsole3::LiteNetLib::DisconnectInfo, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONPEERDISCONNECTED_BEGININVOKE_OFFSET))(this, AC2FE028EFB2BB2C, A676BED71ECE7C0C, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONPEERDISCONNECTED_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
