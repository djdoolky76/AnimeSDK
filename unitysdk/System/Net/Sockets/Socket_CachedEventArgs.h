#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net::Sockets { class Socket_AwaitableSocketAsyncEventArgs; }
namespace System::Net::Sockets { class Socket_Int32TaskSocketAsyncEventArgs; }

#define SYSTEM_NET_SOCKETS_SOCKET_CACHEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14A00010)

namespace System::Net::Sockets
{
	inline static constexpr unsigned int Socket_CachedEventArgs_TypeDefinitionIndex = 49848;

	class Socket_CachedEventArgs : public ::System::Object
	{
	public:
		::System::Net::Sockets::Socket_AwaitableSocketAsyncEventArgs* ValueTaskReceive; // 0x10
		::System::Net::Sockets::Socket_Int32TaskSocketAsyncEventArgs* TaskSend; // 0x18
		::System::Net::Sockets::Socket_Int32TaskSocketAsyncEventArgs* TaskReceive; // 0x20
		::System::Object* TaskAccept; // 0x28
		::System::Net::Sockets::Socket_AwaitableSocketAsyncEventArgs* ValueTaskSend; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_CACHEDEVENTARGS__CTOR_OFFSET))(this);
		}
	};
}
