#pragma once
#include "unitysdk/unitysdk.h"

#define SYSTEM_NET_SOCKETS_SOCKET_INT32TASKSOCKETASYNCEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x149FDD10)

namespace System::Net::Sockets
{
	inline static constexpr unsigned int Socket_Int32TaskSocketAsyncEventArgs_TypeDefinitionIndex = 49850;

	class Socket_Int32TaskSocketAsyncEventArgs
	{
	public:
		::System::Boolean _wrapExceptionsInIOExceptions; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_INT32TASKSOCKETASYNCEVENTARGS__CTOR_OFFSET))(this);
		}
	};
}
