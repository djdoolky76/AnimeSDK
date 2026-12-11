#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/DeliveryMethod.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/UnconnectedMessageType.h"
#include "unitysdk/System/Net/Sockets/SocketError.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/DisconnectInfo.h"

namespace FlyingWormConsole3::LiteNetLib { class ConnectionRequest; }
namespace FlyingWormConsole3::LiteNetLib { class EventBasedNetListener_OnConnectionRequest; }
namespace FlyingWormConsole3::LiteNetLib { class EventBasedNetListener_OnDeliveryEvent; }
namespace FlyingWormConsole3::LiteNetLib { class EventBasedNetListener_OnNetworkError; }
namespace FlyingWormConsole3::LiteNetLib { class EventBasedNetListener_OnNetworkLatencyUpdate; }
namespace FlyingWormConsole3::LiteNetLib { class EventBasedNetListener_OnNetworkReceive; }
namespace FlyingWormConsole3::LiteNetLib { class EventBasedNetListener_OnNetworkReceiveUnconnected; }
namespace FlyingWormConsole3::LiteNetLib { class EventBasedNetListener_OnNtpResponseEvent; }
namespace FlyingWormConsole3::LiteNetLib { class EventBasedNetListener_OnPeerConnected; }
namespace FlyingWormConsole3::LiteNetLib { class EventBasedNetListener_OnPeerDisconnected; }
namespace FlyingWormConsole3::LiteNetLib { class NetPacketReader; }
namespace FlyingWormConsole3::LiteNetLib { class NetPeer; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NtpPacket; }
namespace System::Net { class IPEndPoint; }

#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_CONNECTIONREQUESTEVENT_OFFSET UNITYSDK_OFFSET(0x8545D60)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_DELIVERYEVENT_OFFSET UNITYSDK_OFFSET(0x8545FD0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_NETWORKERROREVENT_OFFSET UNITYSDK_OFFSET(0x8545C60)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_NETWORKLATENCYUPDATEEVENT_OFFSET UNITYSDK_OFFSET(0x8545BD0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_NETWORKRECEIVEEVENT_OFFSET UNITYSDK_OFFSET(0x85462B0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_NETWORKRECEIVEUNCONNECTEDEVENT_OFFSET UNITYSDK_OFFSET(0x8546160)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_NTPRESPONSEEVENT_OFFSET UNITYSDK_OFFSET(0x8545B60)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_PEERCONNECTEDEVENT_OFFSET UNITYSDK_OFFSET(0x8545CF0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_PEERDISCONNECTEDEVENT_OFFSET UNITYSDK_OFFSET(0x85463E0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARCONNECTIONREQUESTEVENT_OFFSET UNITYSDK_OFFSET(0x8545F10)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARDELIVERYEVENT_OFFSET UNITYSDK_OFFSET(0x8546200)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARNETWORKERROREVENT_OFFSET UNITYSDK_OFFSET(0x8546360)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARNETWORKLATENCYUPDATEEVENT_OFFSET UNITYSDK_OFFSET(0x8545CD0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARNETWORKRECEIVEEVENT_OFFSET UNITYSDK_OFFSET(0x8545C40)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARNETWORKRECEIVEUNCONNECTEDEVENT_OFFSET UNITYSDK_OFFSET(0x8545F20)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARNTPRESPONSEEVENT_OFFSET UNITYSDK_OFFSET(0x8545C50)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARPEERCONNECTEDEVENT_OFFSET UNITYSDK_OFFSET(0x8545CE0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARPEERDISCONNECTEDEVENT_OFFSET UNITYSDK_OFFSET(0x85461F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_IDELIVERYEVENTLISTENER_ONMESSAGEDELIVERED_OFFSET UNITYSDK_OFFSET(0x8546060)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONCONNECTIONREQUEST_OFFSET UNITYSDK_OFFSET(0x8546340)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONNETWORKERROR_OFFSET UNITYSDK_OFFSET(0x8546040)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONNETWORKLATENCYUPDATE_OFFSET UNITYSDK_OFFSET(0x8546320)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONNETWORKRECEIVEUNCONNECTED_OFFSET UNITYSDK_OFFSET(0x8546210)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONNETWORKRECEIVE_OFFSET UNITYSDK_OFFSET(0x8545F30)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONPEERCONNECTED_OFFSET UNITYSDK_OFFSET(0x8545DD0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONPEERDISCONNECTED_OFFSET UNITYSDK_OFFSET(0x8545E60)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INTPEVENTLISTENER_ONNTPRESPONSE_OFFSET UNITYSDK_OFFSET(0x85461D0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_CONNECTIONREQUESTEVENT_OFFSET UNITYSDK_OFFSET(0x8545A80)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_DELIVERYEVENT_OFFSET UNITYSDK_OFFSET(0x8545DF0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_NETWORKERROREVENT_OFFSET UNITYSDK_OFFSET(0x8545EA0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_NETWORKLATENCYUPDATEEVENT_OFFSET UNITYSDK_OFFSET(0x8546240)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_NETWORKRECEIVEEVENT_OFFSET UNITYSDK_OFFSET(0x8546080)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_NETWORKRECEIVEUNCONNECTEDEVENT_OFFSET UNITYSDK_OFFSET(0x8545AF0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_NTPRESPONSEEVENT_OFFSET UNITYSDK_OFFSET(0x8545F60)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_PEERCONNECTEDEVENT_OFFSET UNITYSDK_OFFSET(0x8546370)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_PEERDISCONNECTEDEVENT_OFFSET UNITYSDK_OFFSET(0x85460F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER__CTOR_OFFSET UNITYSDK_OFFSET(0x8545E90)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int EventBasedNetListener_TypeDefinitionIndex = 47097;

	class EventBasedNetListener : public ::System::Object
	{
	public:
		::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnPeerDisconnected* PeerDisconnectedEvent; // 0x10
		::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnPeerConnected* PeerConnectedEvent; // 0x18
		::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnConnectionRequest* ConnectionRequestEvent; // 0x20
		::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkError* NetworkErrorEvent; // 0x28
		::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkReceiveUnconnected* NetworkReceiveUnconnectedEvent; // 0x30
		::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNtpResponseEvent* NtpResponseEvent; // 0x38
		::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkLatencyUpdate* NetworkLatencyUpdateEvent; // 0x40
		::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkReceive* NetworkReceiveEvent; // 0x48
		::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnDeliveryEvent* DeliveryEvent; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER__CTOR_OFFSET))(this);
		}

		::System::Void remove_ConnectionRequestEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnConnectionRequest* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnConnectionRequest*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_CONNECTIONREQUESTEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_NetworkReceiveUnconnectedEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkReceiveUnconnected* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkReceiveUnconnected*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_NETWORKRECEIVEUNCONNECTEDEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_NtpResponseEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNtpResponseEvent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNtpResponseEvent*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_NTPRESPONSEEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_NetworkLatencyUpdateEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkLatencyUpdate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkLatencyUpdate*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_NETWORKLATENCYUPDATEEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearNetworkReceiveEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARNETWORKRECEIVEEVENT_OFFSET))(this);
		}

		::System::Void ClearNtpResponseEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARNTPRESPONSEEVENT_OFFSET))(this);
		}

		::System::Void add_NetworkErrorEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkError* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkError*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_NETWORKERROREVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearNetworkLatencyUpdateEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARNETWORKLATENCYUPDATEEVENT_OFFSET))(this);
		}

		::System::Void ClearPeerConnectedEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARPEERCONNECTEDEVENT_OFFSET))(this);
		}

		::System::Void add_PeerConnectedEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnPeerConnected* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnPeerConnected*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_PEERCONNECTEDEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_ConnectionRequestEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnConnectionRequest* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnConnectionRequest*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_CONNECTIONREQUESTEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FlyingWormConsole3_LiteNetLib_INetEventListener_OnPeerConnected(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONPEERCONNECTED_OFFSET))(this, AC2FE028EFB2BB2C);
		}

		::System::Void remove_DeliveryEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnDeliveryEvent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnDeliveryEvent*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_DELIVERYEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FlyingWormConsole3_LiteNetLib_INetEventListener_OnPeerDisconnected(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::FlyingWormConsole3::LiteNetLib::DisconnectInfo A676BED71ECE7C0C)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::FlyingWormConsole3::LiteNetLib::DisconnectInfo))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONPEERDISCONNECTED_OFFSET))(this, AC2FE028EFB2BB2C, A676BED71ECE7C0C);
		}

		::System::Void remove_NetworkErrorEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkError* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkError*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_NETWORKERROREVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearConnectionRequestEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARCONNECTIONREQUESTEVENT_OFFSET))(this);
		}

		::System::Void ClearNetworkReceiveUnconnectedEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARNETWORKRECEIVEUNCONNECTEDEVENT_OFFSET))(this);
		}

		::System::Void FlyingWormConsole3_LiteNetLib_INetEventListener_OnNetworkReceive(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::FlyingWormConsole3::LiteNetLib::NetPacketReader* E7463CBF5EA2F720, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod A2FCBCBAD799C4B8)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::FlyingWormConsole3::LiteNetLib::NetPacketReader*, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONNETWORKRECEIVE_OFFSET))(this, AC2FE028EFB2BB2C, E7463CBF5EA2F720, A2FCBCBAD799C4B8);
		}

		::System::Void remove_NtpResponseEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNtpResponseEvent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNtpResponseEvent*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_NTPRESPONSEEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_DeliveryEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnDeliveryEvent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnDeliveryEvent*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_DELIVERYEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FlyingWormConsole3_LiteNetLib_INetEventListener_OnNetworkError(::System::Net::IPEndPoint* AABE2BB0F0155BBA, ::System::Net::Sockets::SocketError F51D11B374C88874)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*, ::System::Net::Sockets::SocketError))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONNETWORKERROR_OFFSET))(this, AABE2BB0F0155BBA, F51D11B374C88874);
		}

		::System::Void FlyingWormConsole3_LiteNetLib_IDeliveryEventListener_OnMessageDelivered(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::System::Object* E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_IDELIVERYEVENTLISTENER_ONMESSAGEDELIVERED_OFFSET))(this, AC2FE028EFB2BB2C, E997B8BC3DC574C9);
		}

		::System::Void remove_NetworkReceiveEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkReceive* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkReceive*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_NETWORKRECEIVEEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_PeerDisconnectedEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnPeerDisconnected* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnPeerDisconnected*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_PEERDISCONNECTEDEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_NetworkReceiveUnconnectedEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkReceiveUnconnected* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkReceiveUnconnected*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_NETWORKRECEIVEUNCONNECTEDEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FlyingWormConsole3_LiteNetLib_INtpEventListener_OnNtpResponse(::FlyingWormConsole3::LiteNetLib::Utils::NtpPacket* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NtpPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INTPEVENTLISTENER_ONNTPRESPONSE_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::Void ClearPeerDisconnectedEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARPEERDISCONNECTEDEVENT_OFFSET))(this);
		}

		::System::Void ClearDeliveryEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARDELIVERYEVENT_OFFSET))(this);
		}

		::System::Void FlyingWormConsole3_LiteNetLib_INetEventListener_OnNetworkReceiveUnconnected(::System::Net::IPEndPoint* FA448239975F1B3E, ::FlyingWormConsole3::LiteNetLib::NetPacketReader* E7463CBF5EA2F720, ::FlyingWormConsole3::LiteNetLib::UnconnectedMessageType E513B9D8AA9B046A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*, ::FlyingWormConsole3::LiteNetLib::NetPacketReader*, ::FlyingWormConsole3::LiteNetLib::UnconnectedMessageType))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONNETWORKRECEIVEUNCONNECTED_OFFSET))(this, FA448239975F1B3E, E7463CBF5EA2F720, E513B9D8AA9B046A);
		}

		::System::Void remove_NetworkLatencyUpdateEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkLatencyUpdate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkLatencyUpdate*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_NETWORKLATENCYUPDATEEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_NetworkReceiveEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkReceive* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnNetworkReceive*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_NETWORKRECEIVEEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FlyingWormConsole3_LiteNetLib_INetEventListener_OnNetworkLatencyUpdate(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::System::Int32 F0147389ADB90417)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONNETWORKLATENCYUPDATE_OFFSET))(this, AC2FE028EFB2BB2C, F0147389ADB90417);
		}

		::System::Void FlyingWormConsole3_LiteNetLib_INetEventListener_OnConnectionRequest(::FlyingWormConsole3::LiteNetLib::ConnectionRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::ConnectionRequest*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INETEVENTLISTENER_ONCONNECTIONREQUEST_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Void ClearNetworkErrorEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_CLEARNETWORKERROREVENT_OFFSET))(this);
		}

		::System::Void remove_PeerConnectedEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnPeerConnected* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnPeerConnected*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_REMOVE_PEERCONNECTEDEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_PeerDisconnectedEvent(::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnPeerDisconnected* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNetListener_OnPeerDisconnected*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ADD_PEERDISCONNECTEDEVENT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
