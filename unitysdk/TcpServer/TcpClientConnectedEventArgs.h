#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System::Net::Sockets { class TcpClient; }

#define TCPSERVER_TCPCLIENTCONNECTEDEVENTARGS_GET_TCPCLIENT_OFFSET UNITYSDK_OFFSET(0xA74FC80)
#define TCPSERVER_TCPCLIENTCONNECTEDEVENTARGS_SET_TCPCLIENT_OFFSET UNITYSDK_OFFSET(0xA74FBD0)
#define TCPSERVER_TCPCLIENTCONNECTEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xA74FBE0)

namespace TcpServer
{
	inline static constexpr unsigned int TcpClientConnectedEventArgs_TypeDefinitionIndex = 2874;

	class TcpClientConnectedEventArgs : public ::System::EventArgs
	{
	public:
		::System::Net::Sockets::TcpClient* _TcpClient_k__BackingField; // 0x10

		::System::Void _ctor(::System::Net::Sockets::TcpClient* AEFB17FD30BB5B7A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTCONNECTEDEVENTARGS__CTOR_OFFSET))(this, AEFB17FD30BB5B7A);
		}

		::System::Void set_TcpClient(::System::Net::Sockets::TcpClient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTCONNECTEDEVENTARGS_SET_TCPCLIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::Sockets::TcpClient* get_TcpClient()
		{
			return ((::System::Net::Sockets::TcpClient*(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_TCPCLIENTCONNECTEDEVENTARGS_GET_TCPCLIENT_OFFSET))(this);
		}
	};
}
