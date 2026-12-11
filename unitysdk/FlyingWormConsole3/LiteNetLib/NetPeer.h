#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/ConnectRequestResult.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/ConnectionState.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/DeliveryMethod.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/DisconnectResult.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/ShutdownResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"

namespace FlyingWormConsole3::LiteNetLib { class BaseChannel; }
namespace FlyingWormConsole3::LiteNetLib { class NetConnectAcceptPacket; }
namespace FlyingWormConsole3::LiteNetLib { class NetConnectRequestPacket; }
namespace FlyingWormConsole3::LiteNetLib { class NetManager; }
namespace FlyingWormConsole3::LiteNetLib { class NetPacket; }
namespace FlyingWormConsole3::LiteNetLib { class NetPacketPool; }
namespace FlyingWormConsole3::LiteNetLib { class NetStatistics; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataWriter; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Diagnostics { class Stopwatch; }
namespace System::Net { class IPEndPoint; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_ADDRELIABLEPACKET_OFFSET UNITYSDK_OFFSET(0x838D9E0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_ADDTORELIABLECHANNELSENDQUEUE_OFFSET UNITYSDK_OFFSET(0x838D200)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_CREATECHANNEL_OFFSET UNITYSDK_OFFSET(0x838A460)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_DISCONNECT_1_OFFSET UNITYSDK_OFFSET(0x838C2E0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_DISCONNECT_2_OFFSET UNITYSDK_OFFSET(0x838C680)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_DISCONNECT_3_OFFSET UNITYSDK_OFFSET(0x838D960)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_DISCONNECT_OFFSET UNITYSDK_OFFSET(0x838C240)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GETMAXSINGLEPACKETSIZE_OFFSET UNITYSDK_OFFSET(0x838A790)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GETPACKETSCOUNTINRELIABLEQUEUE_OFFSET UNITYSDK_OFFSET(0x838D590)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_CONNECTIONNUM_OFFSET UNITYSDK_OFFSET(0x838C760)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_CONNECTIONSTATE_OFFSET UNITYSDK_OFFSET(0x838C380)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_CONNECTTIME_OFFSET UNITYSDK_OFFSET(0x838D300)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_MTU_OFFSET UNITYSDK_OFFSET(0x838ABF0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_PING_OFFSET UNITYSDK_OFFSET(0x838B240)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_REMOTETIMEDELTA_OFFSET UNITYSDK_OFFSET(0x838A870)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_REMOTEUTCTIME_OFFSET UNITYSDK_OFFSET(0x838EA20)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_RESENDDELAY_OFFSET UNITYSDK_OFFSET(0x838B250)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_TIMESINCELASTPACKET_OFFSET UNITYSDK_OFFSET(0x838C710)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_OVERRIDEMTU_OFFSET UNITYSDK_OFFSET(0x838AF10)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_PROCESSCONNECTACCEPT_OFFSET UNITYSDK_OFFSET(0x838D830)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_PROCESSCONNECTREQUEST_OFFSET UNITYSDK_OFFSET(0x838B2A0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_PROCESSDISCONNECT_OFFSET UNITYSDK_OFFSET(0x838C5E0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_PROCESSMTUPACKET_OFFSET UNITYSDK_OFFSET(0x838BC40)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_PROCESSPACKET_OFFSET UNITYSDK_OFFSET(0x838E0C0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_RECYCLEANDDELIVER_OFFSET UNITYSDK_OFFSET(0x838AFE0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_REJECT_OFFSET UNITYSDK_OFFSET(0x838A880)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SENDINTERNAL_OFFSET UNITYSDK_OFFSET(0x8389D40)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SENDMERGED_OFFSET UNITYSDK_OFFSET(0x838B430)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SENDUSERDATA_OFFSET UNITYSDK_OFFSET(0x838D040)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SENDWITHDELIVERYEVENT_1_OFFSET UNITYSDK_OFFSET(0x838D6A0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SENDWITHDELIVERYEVENT_2_OFFSET UNITYSDK_OFFSET(0x838D770)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SENDWITHDELIVERYEVENT_OFFSET UNITYSDK_OFFSET(0x838B510)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SEND_1_OFFSET UNITYSDK_OFFSET(0x838BC10)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SEND_2_OFFSET UNITYSDK_OFFSET(0x838C720)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SEND_3_OFFSET UNITYSDK_OFFSET(0x838D630)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SEND_4_OFFSET UNITYSDK_OFFSET(0x838D660)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SEND_5_OFFSET UNITYSDK_OFFSET(0x838D730)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SEND_OFFSET UNITYSDK_OFFSET(0x838B260)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SETMTU_OFFSET UNITYSDK_OFFSET(0x838AF20)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SET_CONNECTIONNUM_OFFSET UNITYSDK_OFFSET(0x838C500)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x838A8C0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_UPDATEMTULOGIC_OFFSET UNITYSDK_OFFSET(0x838B5C0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_UPDATEROUNDTRIPTIME_OFFSET UNITYSDK_OFFSET(0x838CFF0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_UPDATE_OFFSET UNITYSDK_OFFSET(0x838C770)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x838C390)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x838D310)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER__CTOR_OFFSET UNITYSDK_OFFSET(0x838AC00)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetPeer_TypeDefinitionIndex = 45866;

	class NetPeer : public ::System::Object
	{
	public:
		// static const ::System::Int32 MtuCheckDelay = 0x3E8; // 0x0
		// static const ::System::Int32 MaxMtuCheckAttempts = 0x4; // 0x0
		// static const ::System::Int32 ShutdownDelay = 0x12C; // 0x0
		::FlyingWormConsole3::LiteNetLib::NetStatistics* Statistics; // 0x10
		::FlyingWormConsole3::LiteNetLib::NetPacket* _mergeData; // 0x18
		::FlyingWormConsole3::LiteNetLib::NetManager* NetManager; // 0x20
		::System::Collections::Generic::Queue_1<::FlyingWormConsole3::LiteNetLib::BaseChannel*>* _channelSendQueue; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::UInt16>* _deliveredFragments; // 0x30
		::FlyingWormConsole3::LiteNetLib::NetPacket* _connectRequestPacket; // 0x38
		::System::Object* _shutdownLock; // 0x40
		::FlyingWormConsole3::LiteNetLib::NetPeer* PrevPeer; // 0x48
		::System::Collections::Generic::Queue_1<::FlyingWormConsole3::LiteNetLib::NetPacket*>* _unreliableChannel; // 0x50
		::Il2CppArray<::FlyingWormConsole3::LiteNetLib::BaseChannel*>* _channels; // 0x58
		::System::Object* _mtuMutex; // 0x60
		::FlyingWormConsole3::LiteNetLib::NetPacket* _connectAcceptPacket; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::Object*>* _holdedFragments; // 0x70
		::FlyingWormConsole3::LiteNetLib::NetPacket* _shutdownPacket; // 0x78
		::System::Net::IPEndPoint* EndPoint; // 0x80
		::FlyingWormConsole3::LiteNetLib::NetPeer* NextPeer; // 0x88
		::System::Object* Tag; // 0x90
		::FlyingWormConsole3::LiteNetLib::NetPacketPool* _packetPool; // 0x98
		::FlyingWormConsole3::LiteNetLib::NetPacket* _pongPacket; // 0xA0
		::FlyingWormConsole3::LiteNetLib::NetPacket* _pingPacket; // 0xA8
		::System::Diagnostics::Stopwatch* _pingTimer; // 0xB0
		::System::Int32 _mergePos; // 0xB8
		::System::Int32 _timeSinceLastPacket; // 0xBC
		::System::Int32 _mtuCheckAttempts; // 0xC0
		::System::Int32 _mergeCount; // 0xC4
		::System::Int32 _connectAttempts; // 0xC8
		::System::Int32 _rttResetTimer; // 0xCC
		::System::Int32 _fragmentId; // 0xD0
		::System::Int32 _avgRtt; // 0xD4
		::System::Int32 _mtuCheckTimer; // 0xD8
		::System::Int32 _pingSendTimer; // 0xDC
		::System::Int32 _connectTimer; // 0xE0
		::System::Int32 _rttCount; // 0xE4
		::FlyingWormConsole3::LiteNetLib::ConnectionState _connectionState; // 0xE8
		::System::Byte _connectNum; // 0xE9
		::System::Boolean _finishMtu; // 0xEA
		::System::Byte _padding0[0x1];
		::System::Int32 _rtt; // 0xEC
		::System::Int64 _remoteDelta; // 0xF0
		::System::Int32 _shutdownTimer; // 0xF8
		::System::Int32 Id; // 0xFC
		::System::Int32 _mtu; // 0x100
		::System::Int32 _mtuIdx; // 0x104
		::System::Double _resendDelay; // 0x108
		::System::Int64 _connectTime; // 0x110

		::System::Void _ctor(::FlyingWormConsole3::LiteNetLib::NetManager* AD166C9C2156B76A, ::System::Net::IPEndPoint* FA448239975F1B3E, ::System::Int32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetManager*, ::System::Net::IPEndPoint*, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER__CTOR_OFFSET))(this, AD166C9C2156B76A, FA448239975F1B3E, F91819856C862CCF);
		}

		::System::Void _ctor_1(::FlyingWormConsole3::LiteNetLib::NetManager* AD166C9C2156B76A, ::System::Net::IPEndPoint* FA448239975F1B3E, ::System::Int32 F91819856C862CCF, ::System::Int64 B0D78CB5E4DC9DBE, ::System::Byte E9A547CF715423C9)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetManager*, ::System::Net::IPEndPoint*, ::System::Int32, ::System::Int64, ::System::Byte))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER__CTOR_1_OFFSET))(this, AD166C9C2156B76A, FA448239975F1B3E, F91819856C862CCF, B0D78CB5E4DC9DBE, E9A547CF715423C9);
		}

		::System::Void _ctor_2(::FlyingWormConsole3::LiteNetLib::NetManager* AD166C9C2156B76A, ::System::Net::IPEndPoint* FA448239975F1B3E, ::System::Int32 F91819856C862CCF, ::System::Byte E9A547CF715423C9, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* A5980A39E1130F9D)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetManager*, ::System::Net::IPEndPoint*, ::System::Int32, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER__CTOR_2_OFFSET))(this, AD166C9C2156B76A, FA448239975F1B3E, F91819856C862CCF, E9A547CF715423C9, A5980A39E1130F9D);
		}

		::System::Void SendInternal(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Byte B4E4D3622C88795B, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod A2FCBCBAD799C4B8, ::System::Object* E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SENDINTERNAL_OFFSET))(this, AB86B43DFE29D347, BE821AEA28752116, A766843D968F3F74, B4E4D3622C88795B, A2FCBCBAD799C4B8, E997B8BC3DC574C9);
		}

		::System::Int32 GetMaxSinglePacketSize(::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GETMAXSINGLEPACKETSIZE_OFFSET))(this, ACC27FDF5E202582);
		}

		::System::Int64 get_RemoteTimeDelta()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_REMOTETIMEDELTA_OFFSET))(this);
		}

		::System::Void Reject(::System::Int64 A442573F5A7D3D99, ::System::Byte A0B66A3D32464898, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Byte, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_REJECT_OFFSET))(this, A442573F5A7D3D99, A0B66A3D32464898, AB86B43DFE29D347, BE821AEA28752116, A766843D968F3F74);
		}

		::System::Int32 get_Mtu()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_MTU_OFFSET))(this);
		}

		::System::Void RecycleAndDeliver(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_RECYCLEANDDELIVER_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::Int32 get_Ping()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_PING_OFFSET))(this);
		}

		::System::Double get_ResendDelay()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_RESENDDELAY_OFFSET))(this);
		}

		::System::Void Send(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* A225D5AE5C89CAEB, ::System::Byte B4E4D3622C88795B, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod A2FCBCBAD799C4B8)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SEND_OFFSET))(this, A225D5AE5C89CAEB, B4E4D3622C88795B, A2FCBCBAD799C4B8);
		}

		::System::Void OverrideMtu(::System::Int32 BD9A4F81F4214024)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_OVERRIDEMTU_OFFSET))(this, BD9A4F81F4214024);
		}

		::FlyingWormConsole3::LiteNetLib::ConnectRequestResult ProcessConnectRequest(::FlyingWormConsole3::LiteNetLib::NetConnectRequestPacket* E1884B58CF300044)
		{
			return ((::FlyingWormConsole3::LiteNetLib::ConnectRequestResult(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetConnectRequestPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_PROCESSCONNECTREQUEST_OFFSET))(this, E1884B58CF300044);
		}

		::System::Void SendMerged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SENDMERGED_OFFSET))(this);
		}

		::System::Void SendWithDeliveryEvent(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Byte B4E4D3622C88795B, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod A2FCBCBAD799C4B8, ::System::Object* E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SENDWITHDELIVERYEVENT_OFFSET))(this, AB86B43DFE29D347, B4E4D3622C88795B, A2FCBCBAD799C4B8, E997B8BC3DC574C9);
		}

		::System::Void UpdateMtuLogic(::System::Int32 E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_UPDATEMTULOGIC_OFFSET))(this, E137857F053F828C);
		}

		::FlyingWormConsole3::LiteNetLib::BaseChannel* CreateChannel(::System::Byte B3851F917B499A71)
		{
			return ((::FlyingWormConsole3::LiteNetLib::BaseChannel*(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_CREATECHANNEL_OFFSET))(this, B3851F917B499A71);
		}

		::System::Void Send_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SEND_1_OFFSET))(this, AB86B43DFE29D347, BE821AEA28752116, A766843D968F3F74, ACC27FDF5E202582);
		}

		::System::Void ProcessMtuPacket(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_PROCESSMTUPACKET_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::Void Disconnect(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_DISCONNECT_OFFSET))(this, B206610914361C19);
		}

		::System::Void Disconnect_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_DISCONNECT_1_OFFSET))(this, AB86B43DFE29D347);
		}

		::FlyingWormConsole3::LiteNetLib::ConnectionState get_ConnectionState()
		{
			return ((::FlyingWormConsole3::LiteNetLib::ConnectionState(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_CONNECTIONSTATE_OFFSET))(this);
		}

		::FlyingWormConsole3::LiteNetLib::DisconnectResult ProcessDisconnect(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::FlyingWormConsole3::LiteNetLib::DisconnectResult(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_PROCESSDISCONNECT_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::Void Disconnect_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_DISCONNECT_2_OFFSET))(this);
		}

		::System::Void SetMtu(::System::Int32 B1C0EC956839C217)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SETMTU_OFFSET))(this, B1C0EC956839C217);
		}

		::System::Int32 get_TimeSinceLastPacket()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_TIMESINCELASTPACKET_OFFSET))(this);
		}

		::System::Void Send_2(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod A2FCBCBAD799C4B8)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SEND_2_OFFSET))(this, AB86B43DFE29D347, A2FCBCBAD799C4B8);
		}

		::System::Byte get_ConnectionNum()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_CONNECTIONNUM_OFFSET))(this);
		}

		::System::Void set_ConnectionNum(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SET_CONNECTIONNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Update(::System::Int32 E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void AddToReliableChannelSendQueue(::FlyingWormConsole3::LiteNetLib::BaseChannel* E9AF42A331F4B8B1)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::BaseChannel*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_ADDTORELIABLECHANNELSENDQUEUE_OFFSET))(this, E9AF42A331F4B8B1);
		}

		::System::Int64 get_ConnectTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_CONNECTTIME_OFFSET))(this);
		}

		::System::Void SendUserData(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SENDUSERDATA_OFFSET))(this, B6CE35BBFE411141);
		}

		::FlyingWormConsole3::LiteNetLib::ShutdownResult Shutdown(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::FlyingWormConsole3::LiteNetLib::ShutdownResult(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SHUTDOWN_OFFSET))(this, AB86B43DFE29D347, BE821AEA28752116, A766843D968F3F74, AA42E5E4C6D1A694);
		}

		::System::Int32 GetPacketsCountInReliableQueue(::System::Byte B4E4D3622C88795B, ::System::Boolean B96E8062BA28FEA3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Byte, ::System::Boolean))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GETPACKETSCOUNTINRELIABLEQUEUE_OFFSET))(this, B4E4D3622C88795B, B96E8062BA28FEA3);
		}

		::System::Void Send_3(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Byte B4E4D3622C88795B, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod A2FCBCBAD799C4B8)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SEND_3_OFFSET))(this, AB86B43DFE29D347, BE821AEA28752116, A766843D968F3F74, B4E4D3622C88795B, A2FCBCBAD799C4B8);
		}

		::System::Void Send_4(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Byte B4E4D3622C88795B, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod A2FCBCBAD799C4B8)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SEND_4_OFFSET))(this, AB86B43DFE29D347, B4E4D3622C88795B, A2FCBCBAD799C4B8);
		}

		::System::Void SendWithDeliveryEvent_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Byte B4E4D3622C88795B, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod A2FCBCBAD799C4B8, ::System::Object* E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SENDWITHDELIVERYEVENT_1_OFFSET))(this, AB86B43DFE29D347, BE821AEA28752116, A766843D968F3F74, B4E4D3622C88795B, A2FCBCBAD799C4B8, E997B8BC3DC574C9);
		}

		::System::Void Send_5(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* A225D5AE5C89CAEB, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod A2FCBCBAD799C4B8)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SEND_5_OFFSET))(this, A225D5AE5C89CAEB, A2FCBCBAD799C4B8);
		}

		::System::Void SendWithDeliveryEvent_2(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* A225D5AE5C89CAEB, ::System::Byte B4E4D3622C88795B, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod A2FCBCBAD799C4B8, ::System::Object* E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_SENDWITHDELIVERYEVENT_2_OFFSET))(this, A225D5AE5C89CAEB, B4E4D3622C88795B, A2FCBCBAD799C4B8, E997B8BC3DC574C9);
		}

		::System::Boolean ProcessConnectAccept(::FlyingWormConsole3::LiteNetLib::NetConnectAcceptPacket* B6CE35BBFE411141)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetConnectAcceptPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_PROCESSCONNECTACCEPT_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::Void Disconnect_3(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_DISCONNECT_3_OFFSET))(this, AB86B43DFE29D347, BE821AEA28752116, A8641AFB2F850245);
		}

		::System::Void UpdateRoundTripTime(::System::Int32 EE8B343E57151523)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_UPDATEROUNDTRIPTIME_OFFSET))(this, EE8B343E57151523);
		}

		::System::Void AddReliablePacket(::FlyingWormConsole3::LiteNetLib::DeliveryMethod E9D95F37F8454EEA, ::FlyingWormConsole3::LiteNetLib::NetPacket* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::DeliveryMethod, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_ADDRELIABLEPACKET_OFFSET))(this, E9D95F37F8454EEA, A1602CC9D020D358);
		}

		::System::Void ProcessPacket(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_PROCESSPACKET_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::DateTime get_RemoteUtcTime()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_GET_REMOTEUTCTIME_OFFSET))(this);
		}
	};
}
