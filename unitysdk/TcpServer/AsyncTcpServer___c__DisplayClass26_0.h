#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace TcpServer { class TcpClientState; }

#define TCPSERVER_ASYNCTCPSERVER___C__DISPLAYCLASS26_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC5B0430)
#define TCPSERVER_ASYNCTCPSERVER___C__DISPLAYCLASS26_0__HANDLETCPCLIENTACCEPTED_B__0_OFFSET UNITYSDK_OFFSET(0xC5B1E70)

namespace TcpServer
{
	inline static constexpr unsigned int AsyncTcpServer___c__DisplayClass26_0_TypeDefinitionIndex = 13317;

	class AsyncTcpServer___c__DisplayClass26_0 : public ::System::Object
	{
	public:
		::TcpServer::TcpClientState* internalClient; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER___C__DISPLAYCLASS26_0__CTOR_OFFSET))(this);
		}

		::TcpServer::TcpClientState* _HandleTcpClientAccepted_b__0(::System::String* FE6160C56CD6FF71, ::TcpServer::TcpClientState* F16C4ECA8B1113D9)
		{
			return ((::TcpServer::TcpClientState*(*)(::PVOID, ::System::String*, ::TcpServer::TcpClientState*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER___C__DISPLAYCLASS26_0__HANDLETCPCLIENTACCEPTED_B__0_OFFSET))(this, FE6160C56CD6FF71, F16C4ECA8B1113D9);
		}
	};
}
