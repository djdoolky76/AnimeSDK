#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class IAsyncResult; }
namespace System { class String; }
namespace System { template <typename T> class EventHandler_1; }
namespace System::Net { class IPAddress; }
namespace System::Net { class IPEndPoint; }
namespace System::Net::Sockets { class NetworkStream; }
namespace System::Net::Sockets { class TcpClient; }
namespace System::Net::Sockets { class TcpListener; }
namespace System::Text { class Encoding; }
namespace TcpServer { class TcpClientConnectedEventArgs; }
namespace TcpServer { class TcpClientDisconnectedEventArgs; }
namespace TcpServer { class TcpClientState; }
namespace TcpServer { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace TcpServer { template <typename T> class TcpDatagramReceivedEventArgs_1; }

#define TCPSERVER_ASYNCTCPSERVER_ADD_CLIENTCONNECTED_OFFSET UNITYSDK_OFFSET(0xC5B1460)
#define TCPSERVER_ASYNCTCPSERVER_ADD_CLIENTDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xC5AED80)
#define TCPSERVER_ASYNCTCPSERVER_ADD_DATAGRAMRECEIVED_OFFSET UNITYSDK_OFFSET(0xC5AECA0)
#define TCPSERVER_ASYNCTCPSERVER_ADD_PLAINTEXTRECEIVED_OFFSET UNITYSDK_OFFSET(0xC5AF050)
#define TCPSERVER_ASYNCTCPSERVER_CONTINUEACCEPTTCPCLIENT_OFFSET UNITYSDK_OFFSET(0xC5B0570)
#define TCPSERVER_ASYNCTCPSERVER_CONTINUEREADBUFFER_OFFSET UNITYSDK_OFFSET(0xC5AEDF0)
#define TCPSERVER_ASYNCTCPSERVER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xC5B13A0)
#define TCPSERVER_ASYNCTCPSERVER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5AE620)
#define TCPSERVER_ASYNCTCPSERVER_GET_ADDRESS_OFFSET UNITYSDK_OFFSET(0xC5AE610)
#define TCPSERVER_ASYNCTCPSERVER_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0xC5AE5F0)
#define TCPSERVER_ASYNCTCPSERVER_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xC5B1380)
#define TCPSERVER_ASYNCTCPSERVER_GET_PORT_OFFSET UNITYSDK_OFFSET(0xC5B1390)
#define TCPSERVER_ASYNCTCPSERVER_GUARDRUNNING_OFFSET UNITYSDK_OFFSET(0xC5AFBF0)
#define TCPSERVER_ASYNCTCPSERVER_HANDLEDATAGRAMRECEIVED_OFFSET UNITYSDK_OFFSET(0xC5B18E0)
#define TCPSERVER_ASYNCTCPSERVER_HANDLEDATAGRAMWRITTEN_OFFSET UNITYSDK_OFFSET(0xC5AFCE0)
#define TCPSERVER_ASYNCTCPSERVER_HANDLETCPCLIENTACCEPTED_OFFSET UNITYSDK_OFFSET(0xC5AFFB0)
#define TCPSERVER_ASYNCTCPSERVER_RAISECLIENTCONNECTED_OFFSET UNITYSDK_OFFSET(0xC5B0440)
#define TCPSERVER_ASYNCTCPSERVER_RAISECLIENTDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xC5B1170)
#define TCPSERVER_ASYNCTCPSERVER_RAISEDATAGRAMRECEIVED_OFFSET UNITYSDK_OFFSET(0xC5B0800)
#define TCPSERVER_ASYNCTCPSERVER_RAISEPLAINTEXTRECEIVED_OFFSET UNITYSDK_OFFSET(0xC5B1540)
#define TCPSERVER_ASYNCTCPSERVER_REMOVE_CLIENTCONNECTED_OFFSET UNITYSDK_OFFSET(0xC5B14D0)
#define TCPSERVER_ASYNCTCPSERVER_REMOVE_CLIENTDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xC5B09F0)
#define TCPSERVER_ASYNCTCPSERVER_REMOVE_DATAGRAMRECEIVED_OFFSET UNITYSDK_OFFSET(0xC5AED10)
#define TCPSERVER_ASYNCTCPSERVER_REMOVE_PLAINTEXTRECEIVED_OFFSET UNITYSDK_OFFSET(0xC5B0960)
#define TCPSERVER_ASYNCTCPSERVER_SENDTOALL_1_OFFSET UNITYSDK_OFFSET(0xC5B0A70)
#define TCPSERVER_ASYNCTCPSERVER_SENDTOALL_OFFSET UNITYSDK_OFFSET(0xC5AF850)
#define TCPSERVER_ASYNCTCPSERVER_SEND_1_OFFSET UNITYSDK_OFFSET(0xC5AF570)
#define TCPSERVER_ASYNCTCPSERVER_SEND_OFFSET UNITYSDK_OFFSET(0xC5AF490)
#define TCPSERVER_ASYNCTCPSERVER_SET_ADDRESS_OFFSET UNITYSDK_OFFSET(0xC5AE5E0)
#define TCPSERVER_ASYNCTCPSERVER_SET_ENCODING_OFFSET UNITYSDK_OFFSET(0xC5B0A60)
#define TCPSERVER_ASYNCTCPSERVER_SET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xC5AE600)
#define TCPSERVER_ASYNCTCPSERVER_SET_PORT_OFFSET UNITYSDK_OFFSET(0xC5B18D0)
#define TCPSERVER_ASYNCTCPSERVER_START_1_OFFSET UNITYSDK_OFFSET(0xC5AF3B0)
#define TCPSERVER_ASYNCTCPSERVER_START_OFFSET UNITYSDK_OFFSET(0xC5AF2E0)
#define TCPSERVER_ASYNCTCPSERVER_STOP_OFFSET UNITYSDK_OFFSET(0xC5AE7B0)
#define TCPSERVER_ASYNCTCPSERVER_SYNCSENDTOALL_1_OFFSET UNITYSDK_OFFSET(0xC5B16F0)
#define TCPSERVER_ASYNCTCPSERVER_SYNCSENDTOALL_OFFSET UNITYSDK_OFFSET(0xC5B0B50)
#define TCPSERVER_ASYNCTCPSERVER_SYNCSEND_1_OFFSET UNITYSDK_OFFSET(0xC5B0EF0)
#define TCPSERVER_ASYNCTCPSERVER_SYNCSEND_OFFSET UNITYSDK_OFFSET(0xC5B12A0)
#define TCPSERVER_ASYNCTCPSERVER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC5AF1F0)
#define TCPSERVER_ASYNCTCPSERVER__CTOR_2_OFFSET UNITYSDK_OFFSET(0xC5B17D0)
#define TCPSERVER_ASYNCTCPSERVER__CTOR_OFFSET UNITYSDK_OFFSET(0xC5AF0E0)

namespace TcpServer
{
	inline static constexpr unsigned int AsyncTcpServer_TypeDefinitionIndex = 13318;

	class AsyncTcpServer : public ::System::Object
	{
	public:
		::System::EventHandler_1<::TcpServer::TcpClientConnectedEventArgs*>* ClientConnected; // 0x10
		::System::EventHandler_1<::TcpServer::TcpClientDisconnectedEventArgs*>* ClientDisconnected; // 0x18
		::System::Net::IPAddress* _Address_k__BackingField; // 0x20
		::System::EventHandler_1<::TcpServer::TcpDatagramReceivedEventArgs_1<::Il2CppArray<::System::Byte>*>*>* DatagramReceived; // 0x28
		::TcpServer::ConcurrentDictionary_2<::System::String*, ::TcpServer::TcpClientState*>* _clients; // 0x30
		::System::EventHandler_1<::TcpServer::TcpDatagramReceivedEventArgs_1<::System::String*>*>* PlaintextReceived; // 0x38
		::System::Text::Encoding* _Encoding_k__BackingField; // 0x40
		::System::Net::Sockets::TcpListener* _listener; // 0x48
		::System::Boolean _IsRunning_k__BackingField; // 0x50
		::System::Boolean _disposed; // 0x51
		::System::Byte _padding0[0x2];
		::System::Int32 _Port_k__BackingField; // 0x54

		::System::Void _ctor(::System::Int32 FCC085D9143F4A05)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER__CTOR_OFFSET))(this, FCC085D9143F4A05);
		}

		::System::Void _ctor_1(::System::Net::IPAddress* ABE6504785214215, ::System::Int32 FCC085D9143F4A05)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPAddress*, ::System::Int32))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER__CTOR_1_OFFSET))(this, ABE6504785214215, FCC085D9143F4A05);
		}

		::System::Void _ctor_2(::System::Net::IPEndPoint* E8E2C635F007245F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER__CTOR_2_OFFSET))(this, E8E2C635F007245F);
		}

		::System::Void set_Address(::System::Net::IPAddress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_SET_ADDRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Text::Encoding* get_Encoding()
		{
			return ((::System::Text::Encoding*(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_GET_ENCODING_OFFSET))(this);
		}

		::System::Void set_IsRunning(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_SET_ISRUNNING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::IPAddress* get_Address()
		{
			return ((::System::Net::IPAddress*(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_GET_ADDRESS_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void add_DatagramReceived(::System::EventHandler_1<::TcpServer::TcpDatagramReceivedEventArgs_1<::Il2CppArray<::System::Byte>*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::TcpServer::TcpDatagramReceivedEventArgs_1<::Il2CppArray<::System::Byte>*>*>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_ADD_DATAGRAMRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_DatagramReceived(::System::EventHandler_1<::TcpServer::TcpDatagramReceivedEventArgs_1<::Il2CppArray<::System::Byte>*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::TcpServer::TcpDatagramReceivedEventArgs_1<::Il2CppArray<::System::Byte>*>*>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_REMOVE_DATAGRAMRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_ClientDisconnected(::System::EventHandler_1<::TcpServer::TcpClientDisconnectedEventArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::TcpServer::TcpClientDisconnectedEventArgs*>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_ADD_CLIENTDISCONNECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ContinueReadBuffer(::TcpServer::TcpClientState* E53CE94D4D9360E3, ::System::Net::Sockets::NetworkStream* E614681CCAD7E88C)
		{
			return ((::System::Void(*)(::PVOID, ::TcpServer::TcpClientState*, ::System::Net::Sockets::NetworkStream*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_CONTINUEREADBUFFER_OFFSET))(this, E53CE94D4D9360E3, E614681CCAD7E88C);
		}

		::System::Void add_PlaintextReceived(::System::EventHandler_1<::TcpServer::TcpDatagramReceivedEventArgs_1<::System::String*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::TcpServer::TcpDatagramReceivedEventArgs_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_ADD_PLAINTEXTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::TcpServer::AsyncTcpServer* Start()
		{
			return ((::TcpServer::AsyncTcpServer*(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_START_OFFSET))(this);
		}

		::System::Void Send(::System::Net::Sockets::TcpClient* AEFB17FD30BB5B7A, ::System::String* F5E5173754F00F57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*, ::System::String*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_SEND_OFFSET))(this, AEFB17FD30BB5B7A, F5E5173754F00F57);
		}

		::System::Void SendToAll(::Il2CppArray<::System::Byte>* F5E5173754F00F57)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_SENDTOALL_OFFSET))(this, F5E5173754F00F57);
		}

		::System::Void HandleDatagramWritten(::System::IAsyncResult* AA719D5D29776032)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_HANDLEDATAGRAMWRITTEN_OFFSET))(this, AA719D5D29776032);
		}

		::System::Void HandleTcpClientAccepted(::System::IAsyncResult* AA719D5D29776032)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_HANDLETCPCLIENTACCEPTED_OFFSET))(this, AA719D5D29776032);
		}

		::System::Void RaiseDatagramReceived(::TcpServer::TcpClientState* E2BC5F5CB3DD818F, ::Il2CppArray<::System::Byte>* F5E5173754F00F57)
		{
			return ((::System::Void(*)(::PVOID, ::TcpServer::TcpClientState*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_RAISEDATAGRAMRECEIVED_OFFSET))(this, E2BC5F5CB3DD818F, F5E5173754F00F57);
		}

		::System::Void remove_PlaintextReceived(::System::EventHandler_1<::TcpServer::TcpDatagramReceivedEventArgs_1<::System::String*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::TcpServer::TcpDatagramReceivedEventArgs_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_REMOVE_PLAINTEXTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_ClientDisconnected(::System::EventHandler_1<::TcpServer::TcpClientDisconnectedEventArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::TcpServer::TcpClientDisconnectedEventArgs*>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_REMOVE_CLIENTDISCONNECTED_OFFSET))(this, E195662459BB85EA);
		}

		::TcpServer::AsyncTcpServer* Start_1(::System::Int32 F13E618611C63E6D)
		{
			return ((::TcpServer::AsyncTcpServer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_START_1_OFFSET))(this, F13E618611C63E6D);
		}

		::System::Void set_Encoding(::System::Text::Encoding* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_SET_ENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SendToAll_1(::System::String* F5E5173754F00F57)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_SENDTOALL_1_OFFSET))(this, F5E5173754F00F57);
		}

		::System::Void GuardRunning()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_GUARDRUNNING_OFFSET))(this);
		}

		::System::Void RaiseClientConnected(::System::Net::Sockets::TcpClient* AEFB17FD30BB5B7A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_RAISECLIENTCONNECTED_OFFSET))(this, AEFB17FD30BB5B7A);
		}

		::System::Void SyncSendToAll(::Il2CppArray<::System::Byte>* F5E5173754F00F57)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_SYNCSENDTOALL_OFFSET))(this, F5E5173754F00F57);
		}

		::System::Void ContinueAcceptTcpClient(::System::Net::Sockets::TcpListener* FA6FEAE5A49549F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpListener*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_CONTINUEACCEPTTCPCLIENT_OFFSET))(this, FA6FEAE5A49549F2);
		}

		::System::Void RaiseClientDisconnected(::System::Net::Sockets::TcpClient* AEFB17FD30BB5B7A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_RAISECLIENTDISCONNECTED_OFFSET))(this, AEFB17FD30BB5B7A);
		}

		::System::Void SyncSend(::System::Net::Sockets::TcpClient* AEFB17FD30BB5B7A, ::System::String* F5E5173754F00F57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*, ::System::String*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_SYNCSEND_OFFSET))(this, AEFB17FD30BB5B7A, F5E5173754F00F57);
		}

		::System::Void SyncSend_1(::System::Net::Sockets::TcpClient* AEFB17FD30BB5B7A, ::Il2CppArray<::System::Byte>* F5E5173754F00F57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_SYNCSEND_1_OFFSET))(this, AEFB17FD30BB5B7A, F5E5173754F00F57);
		}

		::System::Boolean get_IsRunning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_GET_ISRUNNING_OFFSET))(this);
		}

		::System::Int32 get_Port()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_GET_PORT_OFFSET))(this);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_DISPOSE_1_OFFSET))(this);
		}

		::System::Void add_ClientConnected(::System::EventHandler_1<::TcpServer::TcpClientConnectedEventArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::TcpServer::TcpClientConnectedEventArgs*>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_ADD_CLIENTCONNECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_ClientConnected(::System::EventHandler_1<::TcpServer::TcpClientConnectedEventArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::TcpServer::TcpClientConnectedEventArgs*>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_REMOVE_CLIENTCONNECTED_OFFSET))(this, E195662459BB85EA);
		}

		::TcpServer::AsyncTcpServer* Stop()
		{
			return ((::TcpServer::AsyncTcpServer*(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_STOP_OFFSET))(this);
		}

		::System::Void RaisePlaintextReceived(::TcpServer::TcpClientState* E2BC5F5CB3DD818F, ::Il2CppArray<::System::Byte>* F5E5173754F00F57)
		{
			return ((::System::Void(*)(::PVOID, ::TcpServer::TcpClientState*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_RAISEPLAINTEXTRECEIVED_OFFSET))(this, E2BC5F5CB3DD818F, F5E5173754F00F57);
		}

		::System::Void SyncSendToAll_1(::System::String* F5E5173754F00F57)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_SYNCSENDTOALL_1_OFFSET))(this, F5E5173754F00F57);
		}

		::System::Void set_Port(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_SET_PORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Send_1(::System::Net::Sockets::TcpClient* AEFB17FD30BB5B7A, ::Il2CppArray<::System::Byte>* F5E5173754F00F57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_SEND_1_OFFSET))(this, AEFB17FD30BB5B7A, F5E5173754F00F57);
		}

		::System::Void HandleDatagramReceived(::System::IAsyncResult* AA719D5D29776032)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + TCPSERVER_ASYNCTCPSERVER_HANDLEDATAGRAMRECEIVED_OFFSET))(this, AA719D5D29776032);
		}
	};
}
