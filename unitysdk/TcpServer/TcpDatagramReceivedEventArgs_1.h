#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System::Net::Sockets { class TcpClient; }
namespace TcpServer { class TcpClientState; }

namespace TcpServer
{
	inline static constexpr unsigned int TcpDatagramReceivedEventArgs_1_TypeDefinitionIndex = 4877;

	template <typename T>
	class TcpDatagramReceivedEventArgs_1 : public ::System::EventArgs
	{
	public:
		::TcpServer::TcpClientState* _Client_k__BackingField; // 0x0
		::System::Net::Sockets::TcpClient* _TcpClient_k__BackingField; // 0x0
		T _Datagram_k__BackingField; // 0x0
	};
}
