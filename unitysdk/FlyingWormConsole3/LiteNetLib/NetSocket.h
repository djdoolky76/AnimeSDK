#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/IPv6Mode.h"
#include "unitysdk/System/Net/Sockets/SocketError.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib { class NetManager; }
namespace System::Net { class EndPoint; }
namespace System::Net { class IPAddress; }
namespace System::Net { class IPEndPoint; }
namespace System::Net::Sockets { class Socket; }
namespace System::Net::Sockets { class SocketException; }
namespace System::Threading { class Thread; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_BINDSOCKET_OFFSET UNITYSDK_OFFSET(0x8417740)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_BIND_OFFSET UNITYSDK_OFFSET(0x8418F30)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_CLOSE_OFFSET UNITYSDK_OFFSET(0x8418940)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_GET_LOCALPORT_OFFSET UNITYSDK_OFFSET(0x8418920)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_GET_TTL_OFFSET UNITYSDK_OFFSET(0x8418370)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x84173F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_MANUALRECEIVE_1_OFFSET UNITYSDK_OFFSET(0x84186F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_MANUALRECEIVE_OFFSET UNITYSDK_OFFSET(0x84186B0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_PROCESSERROR_OFFSET UNITYSDK_OFFSET(0x8418450)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_RECEIVELOGIC_OFFSET UNITYSDK_OFFSET(0x8418B10)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_SENDBROADCAST_OFFSET UNITYSDK_OFFSET(0x8417120)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_SENDTO_OFFSET UNITYSDK_OFFSET(0x8417400)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_SET_LOCALPORT_OFFSET UNITYSDK_OFFSET(0x84186A0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_SET_TTL_OFFSET UNITYSDK_OFFSET(0x8418330)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET__CCTOR_OFFSET UNITYSDK_OFFSET(0x8418E40)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET__CTOR_OFFSET UNITYSDK_OFFSET(0x8418930)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetSocket_TypeDefinitionIndex = 46318;

	class NetSocket : public ::System::Object
	{
	public:
		static ::System::Net::IPAddress** StaticGet_MulticastAddressV6()
		{
			return (::System::Net::IPAddress**)Il2CppClass::FromTypeDefinitionIndex(NetSocket_TypeDefinitionIndex)->GetStaticField(0x4B20, 2);
		}
		static ::System::Boolean* StaticGet_IPv6Support()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NetSocket_TypeDefinitionIndex)->GetStaticField(0x568, 1);
		}
		// static const ::System::Int32 ReceivePollingTime = 0x7A120; // 0x0
		// static const ::System::Int32 SioUdpConnreset = -0x67FFFFF4; // 0x0
		::System::Net::Sockets::Socket* _udpSocketv6; // 0x10
		::System::Threading::Thread* _threadv4; // 0x18
		::System::Net::Sockets::Socket* _udpSocketv4; // 0x20
		::FlyingWormConsole3::LiteNetLib::NetManager* _listener; // 0x28
		::System::Net::IPEndPoint* _bufferEndPointv4; // 0x30
		::System::Net::IPEndPoint* _bufferEndPointv6; // 0x38
		::System::Threading::Thread* _threadv6; // 0x40
		::System::Int32 _LocalPort_k__BackingField; // 0x48
		::System::Boolean IsRunning; // 0x4C

		::System::Void _ctor(::FlyingWormConsole3::LiteNetLib::NetManager* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetManager*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET__CTOR_OFFSET))(this, FB271D0D56DBF84B);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET__CCTOR_OFFSET))();
		}

		::System::Boolean SendBroadcast(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_SENDBROADCAST_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, F0C4195D45FF4AC5, A8E875D4327C2026);
		}

		::System::Int32 SendTo(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::IPEndPoint* FA448239975F1B3E, ::System::Net::Sockets::SocketError& A24737F408AC5048)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::IPEndPoint*, ::System::Net::Sockets::SocketError&))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_SENDTO_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, F0C4195D45FF4AC5, FA448239975F1B3E, A24737F408AC5048);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_ISACTIVE_OFFSET))(this);
		}

		::System::Boolean BindSocket(::System::Net::Sockets::Socket* F08C350449F3D966, ::System::Net::IPEndPoint* BF6DECDAB457A9CC, ::System::Boolean E904A4AE2E17E0F1, ::FlyingWormConsole3::LiteNetLib::IPv6Mode FEDE7BB81D0AD6E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::Sockets::Socket*, ::System::Net::IPEndPoint*, ::System::Boolean, ::FlyingWormConsole3::LiteNetLib::IPv6Mode))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_BINDSOCKET_OFFSET))(this, F08C350449F3D966, BF6DECDAB457A9CC, E904A4AE2E17E0F1, FEDE7BB81D0AD6E7);
		}

		::System::Int16 get_Ttl()
		{
			return ((::System::Int16(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_GET_TTL_OFFSET))(this);
		}

		::System::Boolean ProcessError(::System::Net::Sockets::SocketException* BCE23960CECEBA60, ::System::Net::EndPoint* FB29A0C22773930A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::Sockets::SocketException*, ::System::Net::EndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_PROCESSERROR_OFFSET))(this, BCE23960CECEBA60, FB29A0C22773930A);
		}

		::System::Void set_LocalPort(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_SET_LOCALPORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ManualReceive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_MANUALRECEIVE_OFFSET))(this);
		}

		::System::Int32 get_LocalPort()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_GET_LOCALPORT_OFFSET))(this);
		}

		::System::Void Close(::System::Boolean ECC5C488AA108A0A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_CLOSE_OFFSET))(this, ECC5C488AA108A0A);
		}

		::System::Void set_Ttl(::System::Int16 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_SET_TTL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ReceiveLogic(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_RECEIVELOGIC_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Boolean ManualReceive_1(::System::Net::Sockets::Socket* F08C350449F3D966, ::System::Net::EndPoint* FB29A0C22773930A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::Sockets::Socket*, ::System::Net::EndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_MANUALRECEIVE_1_OFFSET))(this, F08C350449F3D966, FB29A0C22773930A);
		}

		::System::Boolean Bind(::System::Net::IPAddress* ACE25E6554C836CE, ::System::Net::IPAddress* E181C3AAD94E0F36, ::System::Int32 A8E875D4327C2026, ::System::Boolean E904A4AE2E17E0F1, ::FlyingWormConsole3::LiteNetLib::IPv6Mode FEDE7BB81D0AD6E7, ::System::Boolean FAA370D0F5725A9F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::IPAddress*, ::System::Net::IPAddress*, ::System::Int32, ::System::Boolean, ::FlyingWormConsole3::LiteNetLib::IPv6Mode, ::System::Boolean))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETSOCKET_BIND_OFFSET))(this, ACE25E6554C836CE, E181C3AAD94E0F36, A8E875D4327C2026, E904A4AE2E17E0F1, FEDE7BB81D0AD6E7, FAA370D0F5725A9F);
		}
	};
}
