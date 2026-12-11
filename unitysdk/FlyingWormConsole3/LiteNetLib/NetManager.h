#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/ConnectionState.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/DeliveryMethod.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/DisconnectReason.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/IPv6Mode.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/NetEvent_EType.h"
#include "unitysdk/System/Net/Sockets/SocketError.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/NetManager_NetPeerEnumerator.h"

namespace FlyingWormConsole3::LiteNetLib { class ConnectionRequest; }
namespace FlyingWormConsole3::LiteNetLib { class IDeliveryEventListener; }
namespace FlyingWormConsole3::LiteNetLib { class INetEventListener; }
namespace FlyingWormConsole3::LiteNetLib { class INtpEventListener; }
namespace FlyingWormConsole3::LiteNetLib { class NatPunchModule; }
namespace FlyingWormConsole3::LiteNetLib { class NetConnectRequestPacket; }
namespace FlyingWormConsole3::LiteNetLib { class NetEvent; }
namespace FlyingWormConsole3::LiteNetLib { class NetPacket; }
namespace FlyingWormConsole3::LiteNetLib { class NetPacketPool; }
namespace FlyingWormConsole3::LiteNetLib { class NetPeer; }
namespace FlyingWormConsole3::LiteNetLib { class NetSocket; }
namespace FlyingWormConsole3::LiteNetLib { class NetStatistics; }
namespace FlyingWormConsole3::LiteNetLib::Layers { class PacketLayerBase; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataWriter; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NtpRequest; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Net { class IPAddress; }
namespace System::Net { class IPEndPoint; }
namespace System::Threading { class AutoResetEvent; }
namespace System::Threading { class ReaderWriterLockSlim; }
namespace System::Threading { class Thread; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_ADDPEER_OFFSET UNITYSDK_OFFSET(0x82F7890)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CONNECTIONLATENCYUPDATED_OFFSET UNITYSDK_OFFSET(0x82F6EA0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CONNECT_1_OFFSET UNITYSDK_OFFSET(0x82FABA0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CONNECT_2_OFFSET UNITYSDK_OFFSET(0x82F8740)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CONNECT_3_OFFSET UNITYSDK_OFFSET(0x82FB3A0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CONNECT_OFFSET UNITYSDK_OFFSET(0x82F86C0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CREATEEVENT_OFFSET UNITYSDK_OFFSET(0x82F59A0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CREATENTPREQUEST_1_OFFSET UNITYSDK_OFFSET(0x82F7800)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CREATENTPREQUEST_2_OFFSET UNITYSDK_OFFSET(0x82FADE0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CREATENTPREQUEST_OFFSET UNITYSDK_OFFSET(0x82F6C40)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CREATERECEIVEEVENT_OFFSET UNITYSDK_OFFSET(0x82FB0D0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DATARECEIVED_OFFSET UNITYSDK_OFFSET(0x82F5FC0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTALL_1_OFFSET UNITYSDK_OFFSET(0x82F6B40)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTALL_OFFSET UNITYSDK_OFFSET(0x82F6B30)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEERFORCE_1_OFFSET UNITYSDK_OFFSET(0x82FB030)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEERFORCE_OFFSET UNITYSDK_OFFSET(0x82F58F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEER_1_OFFSET UNITYSDK_OFFSET(0x82F5350)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEER_2_OFFSET UNITYSDK_OFFSET(0x82F6D90)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEER_3_OFFSET UNITYSDK_OFFSET(0x82FB700)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEER_4_OFFSET UNITYSDK_OFFSET(0x82FB7A0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEER_OFFSET UNITYSDK_OFFSET(0x82F52B0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x82F9380)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GETNEXTPEERID_OFFSET UNITYSDK_OFFSET(0x82F98E0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GETPEERBYID_OFFSET UNITYSDK_OFFSET(0x82F9E10)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GETPEERSCOUNT_OFFSET UNITYSDK_OFFSET(0x82F9B60)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GETPEERSNONALLOC_OFFSET UNITYSDK_OFFSET(0x82F7A30)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_CHANNELSCOUNT_OFFSET UNITYSDK_OFFSET(0x82F7A20)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_CONNECTEDPEERLIST_OFFSET UNITYSDK_OFFSET(0x82F9F90)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_CONNECTEDPEERSCOUNT_OFFSET UNITYSDK_OFFSET(0x82FB0C0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_EXTRAPACKETSIZEFORLAYER_OFFSET UNITYSDK_OFFSET(0x82F99D0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_FIRSTPEER_OFFSET UNITYSDK_OFFSET(0x82FB660)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0x82F9300)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_LOCALPORT_OFFSET UNITYSDK_OFFSET(0x82F7CC0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_MANUALRECEIVE_OFFSET UNITYSDK_OFFSET(0x82F5500)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0x82F7CE0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_MESSAGEDELIVERED_OFFSET UNITYSDK_OFFSET(0x82F6E50)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_ONCONNECTIONSOLVED_OFFSET UNITYSDK_OFFSET(0x82F93E0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_ONMESSAGERECEIVED_OFFSET UNITYSDK_OFFSET(0x82F5CE0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_POLLEVENTS_OFFSET UNITYSDK_OFFSET(0x82FB430)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_PROCESSCONNECTREQUEST_OFFSET UNITYSDK_OFFSET(0x82FA130)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_PROCESSDELAYEDPACKETS_OFFSET UNITYSDK_OFFSET(0x82F77F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_PROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x82F8C60)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_PROCESSNTPREQUESTS_OFFSET UNITYSDK_OFFSET(0x82F7F40)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_RECYCLEEVENT_OFFSET UNITYSDK_OFFSET(0x82F99F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_REMOVEPEERINTERNAL_OFFSET UNITYSDK_OFFSET(0x82F7D60)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_REMOVEPEER_OFFSET UNITYSDK_OFFSET(0x82FAD50)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDBROADCAST_1_OFFSET UNITYSDK_OFFSET(0x82F7C90)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDBROADCAST_2_OFFSET UNITYSDK_OFFSET(0x82F9F60)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDBROADCAST_OFFSET UNITYSDK_OFFSET(0x82F6EF0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDRAWANDRECYCLE_OFFSET UNITYSDK_OFFSET(0x82F9330)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDRAW_1_OFFSET UNITYSDK_OFFSET(0x82FAFA0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDRAW_OFFSET UNITYSDK_OFFSET(0x82F5560)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_10_OFFSET UNITYSDK_OFFSET(0x82F8A60)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_11_OFFSET UNITYSDK_OFFSET(0x82FB830)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_1_OFFSET UNITYSDK_OFFSET(0x82F73B0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_2_OFFSET UNITYSDK_OFFSET(0x82F7240)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_3_OFFSET UNITYSDK_OFFSET(0x82F8A40)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_4_OFFSET UNITYSDK_OFFSET(0x82F93B0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_5_OFFSET UNITYSDK_OFFSET(0x82F9C30)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_6_OFFSET UNITYSDK_OFFSET(0x82F9C60)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_7_OFFSET UNITYSDK_OFFSET(0x82F9CA0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_8_OFFSET UNITYSDK_OFFSET(0x82FA650)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_9_OFFSET UNITYSDK_OFFSET(0x82FADA0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_OFFSET UNITYSDK_OFFSET(0x82F7210)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDUNCONNECTEDMESSAGE_1_OFFSET UNITYSDK_OFFSET(0x82F5480)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDUNCONNECTEDMESSAGE_2_OFFSET UNITYSDK_OFFSET(0x82FB670)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDUNCONNECTEDMESSAGE_OFFSET UNITYSDK_OFFSET(0x82F53F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SET_CHANNELSCOUNT_OFFSET UNITYSDK_OFFSET(0x82F9AE0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_STARTINMANUALMODE_1_OFFSET UNITYSDK_OFFSET(0x82F9D60)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_STARTINMANUALMODE_2_OFFSET UNITYSDK_OFFSET(0x82FAEF0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_STARTINMANUALMODE_OFFSET UNITYSDK_OFFSET(0x82F9CE0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_START_1_OFFSET UNITYSDK_OFFSET(0x82F9E50)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_START_2_OFFSET UNITYSDK_OFFSET(0x82F9ED0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_START_3_OFFSET UNITYSDK_OFFSET(0x82F9F10)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_START_OFFSET UNITYSDK_OFFSET(0x82F7B50)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_STOP_1_OFFSET UNITYSDK_OFFSET(0x82F7400)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_STOP_OFFSET UNITYSDK_OFFSET(0x82F73F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_FLYINGWORMCONSOLE3_LITENETLIB_NETPEER__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x82FAFD0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x82F9DB0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_TRIGGERUPDATE_OFFSET UNITYSDK_OFFSET(0x82F9BD0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_TRYGETPEER_OFFSET UNITYSDK_OFFSET(0x82F5860)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_UPDATELOGIC_OFFSET UNITYSDK_OFFSET(0x82FA690)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x82F82E0)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetManager_TypeDefinitionIndex = 45639;

	class NetManager : public ::System::Object
	{
	public:
		::FlyingWormConsole3::LiteNetLib::NetEvent* _netEventPoolHead; // 0x10
		::FlyingWormConsole3::LiteNetLib::IDeliveryEventListener* _deliveryEventListener; // 0x18
		::FlyingWormConsole3::LiteNetLib::NetPeer* _headPeer; // 0x20
		::System::Collections::Generic::Queue_1<::System::Int32>* _peerIds; // 0x28
		::System::Threading::AutoResetEvent* _updateTriggerEvent; // 0x30
		::Il2CppArray<::FlyingWormConsole3::LiteNetLib::NetPeer*>* _peersArray; // 0x38
		::System::Threading::ReaderWriterLockSlim* _peersLock; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Net::IPEndPoint*, ::FlyingWormConsole3::LiteNetLib::NetPeer*>* _peersDict; // 0x48
		::FlyingWormConsole3::LiteNetLib::NetPacketPool* NetPacketPool; // 0x50
		::FlyingWormConsole3::LiteNetLib::INetEventListener* _netEventListener; // 0x58
		::FlyingWormConsole3::LiteNetLib::NetStatistics* Statistics; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::Net::IPEndPoint*, ::FlyingWormConsole3::LiteNetLib::Utils::NtpRequest*>* _ntpRequests; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::Net::IPEndPoint*, ::FlyingWormConsole3::LiteNetLib::ConnectionRequest*>* _requestsDict; // 0x70
		::System::Collections::Generic::Queue_1<::FlyingWormConsole3::LiteNetLib::NetEvent*>* _netEventsQueue; // 0x78
		::System::Threading::Thread* _logicThread; // 0x80
		::FlyingWormConsole3::LiteNetLib::INtpEventListener* _ntpEventListener; // 0x88
		::FlyingWormConsole3::LiteNetLib::NetSocket* _socket; // 0x90
		::System::Object* _eventLock; // 0x98
		::System::Collections::Generic::List_1<::FlyingWormConsole3::LiteNetLib::NetPeer*>* _connectedPeerListCache; // 0xA0
		::FlyingWormConsole3::LiteNetLib::Layers::PacketLayerBase* _extraPacketLayer; // 0xA8
		::FlyingWormConsole3::LiteNetLib::NatPunchModule* NatPunchModule; // 0xB0
		::System::Int32 UpdateTime; // 0xB8
		::System::Int32 SimulationMaxLatency; // 0xBC
		::System::Int32 MtuOverride; // 0xC0
		::System::Int32 ReconnectDelay; // 0xC4
		::FlyingWormConsole3::LiteNetLib::IPv6Mode IPv6Enabled; // 0xC8
		::System::Boolean AutoRecycle; // 0xCC
		::System::Boolean SimulateLatency; // 0xCD
		::System::Boolean DisconnectOnUnreachable; // 0xCE
		::System::Byte _channelsCount; // 0xCF
		::System::Int32 _lastPeerId; // 0xD0
		::System::Boolean _manualMode; // 0xD4
		::System::Boolean EnableStatistics; // 0xD5
		::System::Boolean UnsyncedEvents; // 0xD6
		::System::Byte _padding0[0x1];
		::System::Int32 SimulationPacketLossChance; // 0xD8
		::System::Int32 _connectedPeersCount; // 0xDC
		::System::Int32 MaxConnectAttempts; // 0xE0
		::System::Boolean UnsyncedReceiveEvent; // 0xE4
		::System::Boolean SimulatePacketLoss; // 0xE5
		::System::Boolean UseSafeMtu; // 0xE6
		::System::Boolean BroadcastReceiveEnabled; // 0xE7
		::System::Boolean UnconnectedMessagesEnabled; // 0xE8
		::System::Boolean ReuseAddress; // 0xE9
		::System::Boolean UnsyncedDeliveryEvent; // 0xEA
		::System::Boolean NatPunchEnabled; // 0xEB
		::System::Int32 SimulationMinLatency; // 0xEC
		::System::Int32 DisconnectTimeout; // 0xF0
		::System::Int32 PingInterval; // 0xF4

		::System::Void _ctor(::FlyingWormConsole3::LiteNetLib::INetEventListener* FB271D0D56DBF84B, ::FlyingWormConsole3::LiteNetLib::Layers::PacketLayerBase* F8F26B3A78E0AAB8)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::INetEventListener*, ::FlyingWormConsole3::LiteNetLib::Layers::PacketLayerBase*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER__CTOR_OFFSET))(this, FB271D0D56DBF84B, F8F26B3A78E0AAB8);
		}

		::System::Void DisconnectPeer(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEER_OFFSET))(this, AC2FE028EFB2BB2C, B206610914361C19);
		}

		::System::Boolean SendUnconnectedMessage(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* B206610914361C19, ::System::Net::IPEndPoint* FA448239975F1B3E)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDUNCONNECTEDMESSAGE_OFFSET))(this, B206610914361C19, FA448239975F1B3E);
		}

		::System::Void ManualReceive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_MANUALRECEIVE_OFFSET))(this);
		}

		::System::Int32 SendRaw(::Il2CppArray<::System::Byte>* E4F2DCCA5EBA2BCF, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Net::IPEndPoint* FA448239975F1B3E)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDRAW_OFFSET))(this, E4F2DCCA5EBA2BCF, BE821AEA28752116, A766843D968F3F74, FA448239975F1B3E);
		}

		::System::Void OnMessageReceived(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141, ::System::Net::Sockets::SocketError A24737F408AC5048, ::System::Net::IPEndPoint* FA448239975F1B3E)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*, ::System::Net::Sockets::SocketError, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_ONMESSAGERECEIVED_OFFSET))(this, B6CE35BBFE411141, A24737F408AC5048, FA448239975F1B3E);
		}

		::System::Void DisconnectAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTALL_OFFSET))(this);
		}

		::System::Void CreateNtpRequest(::System::String* BAF00C42A95F2A3C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CREATENTPREQUEST_OFFSET))(this, BAF00C42A95F2A3C);
		}

		::System::Void DisconnectPeer_1(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEER_1_OFFSET))(this, AC2FE028EFB2BB2C, AB86B43DFE29D347, BE821AEA28752116, A8641AFB2F850245);
		}

		::System::Void MessageDelivered(::FlyingWormConsole3::LiteNetLib::NetPeer* A713031B9290BA9F, ::System::Object* E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_MESSAGEDELIVERED_OFFSET))(this, A713031B9290BA9F, E997B8BC3DC574C9);
		}

		::System::Void ConnectionLatencyUpdated(::FlyingWormConsole3::LiteNetLib::NetPeer* A713031B9290BA9F, ::System::Int32 F0147389ADB90417)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CONNECTIONLATENCYUPDATED_OFFSET))(this, A713031B9290BA9F, F0147389ADB90417);
		}

		::System::Boolean SendBroadcast(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDBROADCAST_OFFSET))(this, AB86B43DFE29D347, BE821AEA28752116, A766843D968F3F74, A8E875D4327C2026);
		}

		::System::Void SendToAll(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582, ::FlyingWormConsole3::LiteNetLib::NetPeer* A4D133A6C4A15122)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_OFFSET))(this, AB86B43DFE29D347, BE821AEA28752116, A766843D968F3F74, ACC27FDF5E202582, A4D133A6C4A15122);
		}

		::System::Void SendToAll_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Byte B4E4D3622C88795B, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582, ::FlyingWormConsole3::LiteNetLib::NetPeer* A4D133A6C4A15122)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_1_OFFSET))(this, AB86B43DFE29D347, B4E4D3622C88795B, ACC27FDF5E202582, A4D133A6C4A15122);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_STOP_OFFSET))(this);
		}

		::System::Void ProcessDelayedPackets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_PROCESSDELAYEDPACKETS_OFFSET))(this);
		}

		::System::Void CreateNtpRequest_1(::System::Net::IPEndPoint* AABE2BB0F0155BBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CREATENTPREQUEST_1_OFFSET))(this, AABE2BB0F0155BBA);
		}

		::System::Void AddPeer(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_ADDPEER_OFFSET))(this, AC2FE028EFB2BB2C);
		}

		::System::Byte get_ChannelsCount()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_CHANNELSCOUNT_OFFSET))(this);
		}

		::System::Void GetPeersNonAlloc(::System::Collections::Generic::List_1<::FlyingWormConsole3::LiteNetLib::NetPeer*>* A73DA744D359FA3C, ::FlyingWormConsole3::LiteNetLib::ConnectionState F8B6D36F9EE67F10)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::FlyingWormConsole3::LiteNetLib::NetPeer*>*, ::FlyingWormConsole3::LiteNetLib::ConnectionState))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GETPEERSNONALLOC_OFFSET))(this, A73DA744D359FA3C, F8B6D36F9EE67F10);
		}

		::System::Boolean Start(::System::Net::IPAddress* ACE25E6554C836CE, ::System::Net::IPAddress* E181C3AAD94E0F36, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::IPAddress*, ::System::Net::IPAddress*, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_START_OFFSET))(this, ACE25E6554C836CE, E181C3AAD94E0F36, A8E875D4327C2026);
		}

		::System::Boolean SendBroadcast_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDBROADCAST_1_OFFSET))(this, AB86B43DFE29D347, A8E875D4327C2026);
		}

		::System::Int32 get_LocalPort()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_LOCALPORT_OFFSET))(this);
		}

		::System::Void SendToAll_2(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Byte B4E4D3622C88795B, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582, ::FlyingWormConsole3::LiteNetLib::NetPeer* A4D133A6C4A15122)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_2_OFFSET))(this, AB86B43DFE29D347, BE821AEA28752116, A766843D968F3F74, B4E4D3622C88795B, ACC27FDF5E202582, A4D133A6C4A15122);
		}

		::System::Void ManualUpdate(::System::Int32 EE7E14CFBC040556)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_MANUALUPDATE_OFFSET))(this, EE7E14CFBC040556);
		}

		::FlyingWormConsole3::LiteNetLib::NetPeer* Connect(::System::Net::IPEndPoint* A729875DF9D84702, ::System::String* A4976DFCF4542F84)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPeer*(*)(::PVOID, ::System::Net::IPEndPoint*, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CONNECT_OFFSET))(this, A729875DF9D84702, A4976DFCF4542F84);
		}

		::System::Void SendToAll_3(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_3_OFFSET))(this, AB86B43DFE29D347, BE821AEA28752116, A766843D968F3F74, ACC27FDF5E202582);
		}

		::System::Void CreateEvent(::FlyingWormConsole3::LiteNetLib::NetEvent_EType F001312809ED3B48, ::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::System::Net::IPEndPoint* FA448239975F1B3E, ::System::Net::Sockets::SocketError A24737F408AC5048, ::System::Int32 F0147389ADB90417, ::FlyingWormConsole3::LiteNetLib::DisconnectReason F1DD76110EAE34AD, ::FlyingWormConsole3::LiteNetLib::ConnectionRequest* E157D04A54417293, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod A2FCBCBAD799C4B8, ::FlyingWormConsole3::LiteNetLib::NetPacket* FC8DED938228FA58, ::System::Object* E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetEvent_EType, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::System::Net::IPEndPoint*, ::System::Net::Sockets::SocketError, ::System::Int32, ::FlyingWormConsole3::LiteNetLib::DisconnectReason, ::FlyingWormConsole3::LiteNetLib::ConnectionRequest*, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::FlyingWormConsole3::LiteNetLib::NetPacket*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CREATEEVENT_OFFSET))(this, F001312809ED3B48, AC2FE028EFB2BB2C, FA448239975F1B3E, A24737F408AC5048, F0147389ADB90417, F1DD76110EAE34AD, E157D04A54417293, A2FCBCBAD799C4B8, FC8DED938228FA58, E997B8BC3DC574C9);
		}

		::System::Boolean get_IsRunning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_ISRUNNING_OFFSET))(this);
		}

		::System::Boolean SendUnconnectedMessage_1(::Il2CppArray<::System::Byte>* E4F2DCCA5EBA2BCF, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Net::IPEndPoint* FA448239975F1B3E)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDUNCONNECTEDMESSAGE_1_OFFSET))(this, E4F2DCCA5EBA2BCF, BE821AEA28752116, A766843D968F3F74, FA448239975F1B3E);
		}

		::FlyingWormConsole3::LiteNetLib::NetManager_NetPeerEnumerator GetEnumerator()
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetManager_NetPeerEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void ProcessNtpRequests(::System::Int32 EE7E14CFBC040556)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_PROCESSNTPREQUESTS_OFFSET))(this, EE7E14CFBC040556);
		}

		::System::Void SendToAll_4(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_4_OFFSET))(this, AB86B43DFE29D347, ACC27FDF5E202582);
		}

		::FlyingWormConsole3::LiteNetLib::NetPeer* OnConnectionSolved(::FlyingWormConsole3::LiteNetLib::ConnectionRequest* F57FC2D4DBE7DE61, ::Il2CppArray<::System::Byte>* E1D120870C336B15, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPeer*(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::ConnectionRequest*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_ONCONNECTIONSOLVED_OFFSET))(this, F57FC2D4DBE7DE61, E1D120870C336B15, BE821AEA28752116, A766843D968F3F74);
		}

		::System::Int32 get_ExtraPacketSizeForLayer()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_EXTRAPACKETSIZEFORLAYER_OFFSET))(this);
		}

		::System::Void RecycleEvent(::FlyingWormConsole3::LiteNetLib::NetEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetEvent*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_RECYCLEEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_ChannelsCount(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SET_CHANNELSCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetPeersCount(::FlyingWormConsole3::LiteNetLib::ConnectionState F8B6D36F9EE67F10)
		{
			return ((::System::Int32(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::ConnectionState))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GETPEERSCOUNT_OFFSET))(this, F8B6D36F9EE67F10);
		}

		::System::Void TriggerUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_TRIGGERUPDATE_OFFSET))(this);
		}

		::System::Void SendToAll_5(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Byte B4E4D3622C88795B, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_5_OFFSET))(this, AB86B43DFE29D347, B4E4D3622C88795B, ACC27FDF5E202582);
		}

		::System::Void SendToAll_6(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* B206610914361C19, ::System::Byte B4E4D3622C88795B, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582, ::FlyingWormConsole3::LiteNetLib::NetPeer* A4D133A6C4A15122)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_6_OFFSET))(this, B206610914361C19, B4E4D3622C88795B, ACC27FDF5E202582, A4D133A6C4A15122);
		}

		::System::Void SendToAll_7(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* B206610914361C19, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582, ::FlyingWormConsole3::LiteNetLib::NetPeer* A4D133A6C4A15122)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_7_OFFSET))(this, B206610914361C19, ACC27FDF5E202582, A4D133A6C4A15122);
		}

		::System::Boolean StartInManualMode(::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_STARTINMANUALMODE_OFFSET))(this, A8E875D4327C2026);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::FlyingWormConsole3::LiteNetLib::NetPeer* GetPeerById(::System::Int32 F91819856C862CCF)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPeer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GETPEERBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Start_1(::System::String* ACE25E6554C836CE, ::System::String* E181C3AAD94E0F36, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_START_1_OFFSET))(this, ACE25E6554C836CE, E181C3AAD94E0F36, A8E875D4327C2026);
		}

		::System::Boolean Start_2()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_START_2_OFFSET))(this);
		}

		::System::Boolean SendBroadcast_2(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* B206610914361C19, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDBROADCAST_2_OFFSET))(this, B206610914361C19, A8E875D4327C2026);
		}

		::System::Collections::Generic::List_1<::FlyingWormConsole3::LiteNetLib::NetPeer*>* get_ConnectedPeerList()
		{
			return ((::System::Collections::Generic::List_1<::FlyingWormConsole3::LiteNetLib::NetPeer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_CONNECTEDPEERLIST_OFFSET))(this);
		}

		::System::Void DataReceived(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141, ::System::Net::IPEndPoint* FA448239975F1B3E)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DATARECEIVED_OFFSET))(this, B6CE35BBFE411141, FA448239975F1B3E);
		}

		::System::Void ProcessEvent(::FlyingWormConsole3::LiteNetLib::NetEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetEvent*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_PROCESSEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void SendToAll_8(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* B206610914361C19, ::System::Byte B4E4D3622C88795B, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_8_OFFSET))(this, B206610914361C19, B4E4D3622C88795B, ACC27FDF5E202582);
		}

		::System::Void UpdateLogic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_UPDATELOGIC_OFFSET))(this);
		}

		::FlyingWormConsole3::LiteNetLib::NetPeer* Connect_1(::System::String* EB1C54802FD3D52D, ::System::Int32 A8E875D4327C2026, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* A16AE577A01B5D8B)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPeer*(*)(::PVOID, ::System::String*, ::System::Int32, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CONNECT_1_OFFSET))(this, EB1C54802FD3D52D, A8E875D4327C2026, A16AE577A01B5D8B);
		}

		::System::Void ProcessConnectRequest(::System::Net::IPEndPoint* FA448239975F1B3E, ::FlyingWormConsole3::LiteNetLib::NetPeer* BBFB87CC51ADC3F3, ::FlyingWormConsole3::LiteNetLib::NetConnectRequestPacket* E1884B58CF300044)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::FlyingWormConsole3::LiteNetLib::NetConnectRequestPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_PROCESSCONNECTREQUEST_OFFSET))(this, FA448239975F1B3E, BBFB87CC51ADC3F3, E1884B58CF300044);
		}

		::System::Void SendToAll_9(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582, ::FlyingWormConsole3::LiteNetLib::NetPeer* A4D133A6C4A15122)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_9_OFFSET))(this, AB86B43DFE29D347, ACC27FDF5E202582, A4D133A6C4A15122);
		}

		::FlyingWormConsole3::LiteNetLib::NetPeer* Connect_2(::System::Net::IPEndPoint* A729875DF9D84702, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* A16AE577A01B5D8B)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPeer*(*)(::PVOID, ::System::Net::IPEndPoint*, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CONNECT_2_OFFSET))(this, A729875DF9D84702, A16AE577A01B5D8B);
		}

		::System::Void DisconnectPeerForce(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::FlyingWormConsole3::LiteNetLib::DisconnectReason ABF0A19B81CAB3C5, ::System::Net::Sockets::SocketError F51D11B374C88874, ::FlyingWormConsole3::LiteNetLib::NetPacket* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::FlyingWormConsole3::LiteNetLib::DisconnectReason, ::System::Net::Sockets::SocketError, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEERFORCE_OFFSET))(this, AC2FE028EFB2BB2C, ABF0A19B81CAB3C5, F51D11B374C88874, F292D0538C50B485);
		}

		::System::Void CreateNtpRequest_2(::System::String* BAF00C42A95F2A3C, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CREATENTPREQUEST_2_OFFSET))(this, BAF00C42A95F2A3C, A8E875D4327C2026);
		}

		::System::Int32 GetNextPeerId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GETNEXTPEERID_OFFSET))(this);
		}

		::System::Boolean StartInManualMode_1(::System::Net::IPAddress* ACE25E6554C836CE, ::System::Net::IPAddress* E181C3AAD94E0F36, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::IPAddress*, ::System::Net::IPAddress*, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_STARTINMANUALMODE_1_OFFSET))(this, ACE25E6554C836CE, E181C3AAD94E0F36, A8E875D4327C2026);
		}

		::System::Boolean StartInManualMode_2(::System::String* ACE25E6554C836CE, ::System::String* E181C3AAD94E0F36, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_STARTINMANUALMODE_2_OFFSET))(this, ACE25E6554C836CE, E181C3AAD94E0F36, A8E875D4327C2026);
		}

		::System::Int32 SendRaw_1(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141, ::System::Net::IPEndPoint* FA448239975F1B3E)
		{
			return ((::System::Int32(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDRAW_1_OFFSET))(this, B6CE35BBFE411141, FA448239975F1B3E);
		}

		::System::Collections::Generic::IEnumerator_1<::FlyingWormConsole3::LiteNetLib::NetPeer*>* System_Collections_Generic_IEnumerable_FlyingWormConsole3_LiteNetLib_NetPeer__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::FlyingWormConsole3::LiteNetLib::NetPeer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_FLYINGWORMCONSOLE3_LITENETLIB_NETPEER__GETENUMERATOR_OFFSET))(this);
		}

		::System::Void DisconnectPeerForce_1(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEERFORCE_1_OFFSET))(this, AC2FE028EFB2BB2C);
		}

		::System::Int32 SendRawAndRecycle(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141, ::System::Net::IPEndPoint* FA448239975F1B3E)
		{
			return ((::System::Int32(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDRAWANDRECYCLE_OFFSET))(this, B6CE35BBFE411141, FA448239975F1B3E);
		}

		::System::Void RemovePeerInternal(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_REMOVEPEERINTERNAL_OFFSET))(this, AC2FE028EFB2BB2C);
		}

		::System::Int32 get_ConnectedPeersCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_CONNECTEDPEERSCOUNT_OFFSET))(this);
		}

		::System::Void SendToAll_10(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Byte B4E4D3622C88795B, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_10_OFFSET))(this, AB86B43DFE29D347, BE821AEA28752116, A766843D968F3F74, B4E4D3622C88795B, ACC27FDF5E202582);
		}

		::System::Void DisconnectPeer_2(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::FlyingWormConsole3::LiteNetLib::DisconnectReason ABF0A19B81CAB3C5, ::System::Net::Sockets::SocketError F51D11B374C88874, ::System::Boolean AA42E5E4C6D1A694, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A8641AFB2F850245, ::FlyingWormConsole3::LiteNetLib::NetPacket* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::FlyingWormConsole3::LiteNetLib::DisconnectReason, ::System::Net::Sockets::SocketError, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEER_2_OFFSET))(this, AC2FE028EFB2BB2C, ABF0A19B81CAB3C5, F51D11B374C88874, AA42E5E4C6D1A694, AB86B43DFE29D347, BE821AEA28752116, A8641AFB2F850245, F292D0538C50B485);
		}

		::System::Void CreateReceiveEvent(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod E9D95F37F8454EEA, ::System::Int32 AF5FE50C38F7C9F8, ::FlyingWormConsole3::LiteNetLib::NetPeer* A713031B9290BA9F)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::System::Int32, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CREATERECEIVEEVENT_OFFSET))(this, B6CE35BBFE411141, E9D95F37F8454EEA, AF5FE50C38F7C9F8, A713031B9290BA9F);
		}

		::System::Void Stop_1(::System::Boolean EDFB435FADD0B99A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_STOP_1_OFFSET))(this, EDFB435FADD0B99A);
		}

		::FlyingWormConsole3::LiteNetLib::NetPeer* Connect_3(::System::String* EB1C54802FD3D52D, ::System::Int32 A8E875D4327C2026, ::System::String* A4976DFCF4542F84)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPeer*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_CONNECT_3_OFFSET))(this, EB1C54802FD3D52D, A8E875D4327C2026, A4976DFCF4542F84);
		}

		::System::Void PollEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_POLLEVENTS_OFFSET))(this);
		}

		::FlyingWormConsole3::LiteNetLib::NetPeer* get_FirstPeer()
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPeer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_GET_FIRSTPEER_OFFSET))(this);
		}

		::System::Boolean Start_3(::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_START_3_OFFSET))(this, A8E875D4327C2026);
		}

		::System::Boolean SendUnconnectedMessage_2(::Il2CppArray<::System::Byte>* E4F2DCCA5EBA2BCF, ::System::Net::IPEndPoint* FA448239975F1B3E)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDUNCONNECTEDMESSAGE_2_OFFSET))(this, E4F2DCCA5EBA2BCF, FA448239975F1B3E);
		}

		::System::Boolean TryGetPeer(::System::Net::IPEndPoint* AABE2BB0F0155BBA, ::FlyingWormConsole3::LiteNetLib::NetPeer*& AC2FE028EFB2BB2C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::IPEndPoint*, ::FlyingWormConsole3::LiteNetLib::NetPeer*&))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_TRYGETPEER_OFFSET))(this, AABE2BB0F0155BBA, AC2FE028EFB2BB2C);
		}

		::System::Void DisconnectAll_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTALL_1_OFFSET))(this, AB86B43DFE29D347, BE821AEA28752116, A8641AFB2F850245);
		}

		::System::Void DisconnectPeer_3(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEER_3_OFFSET))(this, AC2FE028EFB2BB2C, AB86B43DFE29D347);
		}

		::System::Void DisconnectPeer_4(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_DISCONNECTPEER_4_OFFSET))(this, AC2FE028EFB2BB2C);
		}

		::System::Void RemovePeer(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_REMOVEPEER_OFFSET))(this, AC2FE028EFB2BB2C);
		}

		::System::Void SendToAll_11(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* B206610914361C19, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_SENDTOALL_11_OFFSET))(this, B206610914361C19, ACC27FDF5E202582);
		}
	};
}
