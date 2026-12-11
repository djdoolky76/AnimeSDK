#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net::Sockets { class NetworkStream; }
namespace System::Net::Sockets { class TcpClient; }
namespace TcpServer { class ProtoFilter; }

#define TCPSERVER_TCPCLIENTSTATE_GET_BUFFER_OFFSET UNITYSDK_OFFSET(0xC4A5FD0)
#define TCPSERVER_TCPCLIENTSTATE_GET_NETWORKSTREAM_OFFSET UNITYSDK_OFFSET(0xC4A6000)
#define TCPSERVER_TCPCLIENTSTATE_GET_PROT_OFFSET UNITYSDK_OFFSET(0xC4A6140)
#define TCPSERVER_TCPCLIENTSTATE_GET_TCPCLIENT_OFFSET UNITYSDK_OFFSET(0xC4A5FC0)
#define TCPSERVER_TCPCLIENTSTATE_SET_BUFFER_OFFSET UNITYSDK_OFFSET(0xC4A6020)
#define TCPSERVER_TCPCLIENTSTATE_SET_PROT_OFFSET UNITYSDK_OFFSET(0xC4A5FF0)
#define TCPSERVER_TCPCLIENTSTATE_SET_TCPCLIENT_OFFSET UNITYSDK_OFFSET(0xC4A5FE0)
#define TCPSERVER_TCPCLIENTSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xC4A6030)

namespace TcpServer
{
	inline static constexpr unsigned int TcpClientState_TypeDefinitionIndex = 13057;

	class TcpClientState : public ::System::Object
	{
	public:
		::TcpServer::ProtoFilter* _Prot_k__BackingField; // 0x10
		::System::Net::Sockets::TcpClient* _TcpClient_k__BackingField; // 0x18
		::Il2CppArray<::System::Byte>* _Buffer_k__BackingField; // 0x20

		::System::Void _ctor(::System::Net::Sockets::TcpClient* AEFB17FD30BB5B7A, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::TcpServer::ProtoFilter* A281A730A1BDCFB7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*, ::Il2CppArray<::System::Byte>*, ::TcpServer::ProtoFilter*))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTSTATE__CTOR_OFFSET))(this, AEFB17FD30BB5B7A, BB05D173188559F3, A281A730A1BDCFB7);
		}

		::System::Net::Sockets::TcpClient* get_TcpClient()
		{
			return ((::System::Net::Sockets::TcpClient*(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTSTATE_GET_TCPCLIENT_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_Buffer()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTSTATE_GET_BUFFER_OFFSET))(this);
		}

		::System::Void set_TcpClient(::System::Net::Sockets::TcpClient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTSTATE_SET_TCPCLIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Prot(::TcpServer::ProtoFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::TcpServer::ProtoFilter*))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTSTATE_SET_PROT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::Sockets::NetworkStream* get_NetworkStream()
		{
			return ((::System::Net::Sockets::NetworkStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTSTATE_GET_NETWORKSTREAM_OFFSET))(this);
		}

		::System::Void set_Buffer(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTSTATE_SET_BUFFER_OFFSET))(this, E195662459BB85EA);
		}

		::TcpServer::ProtoFilter* get_Prot()
		{
			return ((::TcpServer::ProtoFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTSTATE_GET_PROT_OFFSET))(this);
		}
	};
}
