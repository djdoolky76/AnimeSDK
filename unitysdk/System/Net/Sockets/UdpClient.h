#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Sockets/AddressFamily.h"
#include "unitysdk/System/Object.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class String; }
namespace System::Net { class IPAddress; }
namespace System::Net { class IPEndPoint; }
namespace System::Net::Sockets { class Socket; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_SOCKETS_UDPCLIENT_BEGINSEND_1_OFFSET UNITYSDK_OFFSET(0x14649580)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_BEGINSEND_OFFSET UNITYSDK_OFFSET(0x14649240)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_CHECKFORBROADCAST_OFFSET UNITYSDK_OFFSET(0x146494E0)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_CREATECLIENTSOCKET_OFFSET UNITYSDK_OFFSET(0x146490B0)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x14649B80)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14649910)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_ENDSEND_OFFSET UNITYSDK_OFFSET(0x14649100)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_FREERESOURCES_OFFSET UNITYSDK_OFFSET(0x14649870)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_GET_CLIENT_OFFSET UNITYSDK_OFFSET(0x146490F0)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_ISBROADCAST_OFFSET UNITYSDK_OFFSET(0x146491E0)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_SENDASYNC_OFFSET UNITYSDK_OFFSET(0x146499D0)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_SET_CLIENT_OFFSET UNITYSDK_OFFSET(0x14649BA0)
#define SYSTEM_NET_SOCKETS_UDPCLIENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14649BB0)
#define SYSTEM_NET_SOCKETS_UDPCLIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14648F90)

namespace System::Net::Sockets
{
	inline static constexpr unsigned int UdpClient_TypeDefinitionIndex = 49722;

	class UdpClient : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* m_Buffer; // 0x10
		::System::Net::Sockets::Socket* m_ClientSocket; // 0x18
		::System::Net::Sockets::AddressFamily m_Family; // 0x20
		::System::Boolean m_CleanedUp; // 0x24
		::System::Boolean m_IsBroadcast; // 0x25
		::System::Boolean m_Active; // 0x26

		::System::Void _ctor(::System::Net::Sockets::AddressFamily A58DA45D038F01F4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::AddressFamily))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT__CTOR_OFFSET))(this, A58DA45D038F01F4);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT__CTOR_1_OFFSET))(this);
		}

		::System::Net::Sockets::Socket* get_Client()
		{
			return ((::System::Net::Sockets::Socket*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT_GET_CLIENT_OFFSET))(this);
		}

		::System::Int32 EndSend(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT_ENDSEND_OFFSET))(this, FE405347B1F44810);
		}

		static ::System::Boolean IsBroadcast(::System::Net::IPAddress* EB1C54802FD3D52D)
		{
			return ((::System::Boolean(*)(::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT_ISBROADCAST_OFFSET))(EB1C54802FD3D52D);
		}

		::System::IAsyncResult* BeginSend(::Il2CppArray<::System::Byte>* F5E5173754F00F57, ::System::Int32 E3FEC88589E9A39C, ::System::String* FB308DF9B5AD13B0, ::System::Int32 A8E875D4327C2026, ::System::AsyncCallback* AD5B58D7A646E5F8, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT_BEGINSEND_OFFSET))(this, F5E5173754F00F57, E3FEC88589E9A39C, FB308DF9B5AD13B0, A8E875D4327C2026, AD5B58D7A646E5F8, E4A1E691C4AF0F81);
		}

		::System::Void FreeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT_FREERESOURCES_OFFSET))(this);
		}

		::System::Void createClientSocket()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT_CREATECLIENTSOCKET_OFFSET))(this);
		}

		::System::IAsyncResult* BeginSend_1(::Il2CppArray<::System::Byte>* F5E5173754F00F57, ::System::Int32 E3FEC88589E9A39C, ::System::Net::IPEndPoint* AABE2BB0F0155BBA, ::System::AsyncCallback* AD5B58D7A646E5F8, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Net::IPEndPoint*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT_BEGINSEND_1_OFFSET))(this, F5E5173754F00F57, E3FEC88589E9A39C, AABE2BB0F0155BBA, AD5B58D7A646E5F8, E4A1E691C4AF0F81);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* SendAsync(::Il2CppArray<::System::Byte>* F5E5173754F00F57, ::System::Int32 E3FEC88589E9A39C, ::System::String* FB308DF9B5AD13B0, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT_SENDASYNC_OFFSET))(this, F5E5173754F00F57, E3FEC88589E9A39C, FB308DF9B5AD13B0, A8E875D4327C2026);
		}

		::System::Void CheckForBroadcast(::System::Net::IPAddress* F5BA267E9404E5C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT_CHECKFORBROADCAST_OFFSET))(this, F5BA267E9404E5C5);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT_DISPOSE_1_OFFSET))(this);
		}

		::System::Void set_Client(::System::Net::Sockets::Socket* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::Socket*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT_SET_CLIENT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
