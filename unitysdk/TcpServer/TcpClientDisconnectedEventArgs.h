#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System::Net::Sockets { class TcpClient; }

#define TCPSERVER_TCPCLIENTDISCONNECTEDEVENTARGS_GET_TCPCLIENT_OFFSET UNITYSDK_OFFSET(0x8BED1B0)
#define TCPSERVER_TCPCLIENTDISCONNECTEDEVENTARGS_SET_TCPCLIENT_OFFSET UNITYSDK_OFFSET(0x8BED1C0)
#define TCPSERVER_TCPCLIENTDISCONNECTEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x8BED1D0)

namespace TcpServer
{
	inline static constexpr unsigned int TcpClientDisconnectedEventArgs_TypeDefinitionIndex = 20797;

	class TcpClientDisconnectedEventArgs : public ::System::EventArgs
	{
	public:
		::System::Net::Sockets::TcpClient* _TcpClient_k__BackingField; // 0x10

		::System::Void _ctor(::System::Net::Sockets::TcpClient* AEFB17FD30BB5B7A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTDISCONNECTEDEVENTARGS__CTOR_OFFSET))(this, AEFB17FD30BB5B7A);
		}

		::System::Net::Sockets::TcpClient* get_TcpClient()
		{
			return ((::System::Net::Sockets::TcpClient*(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTDISCONNECTEDEVENTARGS_GET_TCPCLIENT_OFFSET))(this);
		}

		::System::Void set_TcpClient(::System::Net::Sockets::TcpClient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTDISCONNECTEDEVENTARGS_SET_TCPCLIENT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
