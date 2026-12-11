#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Sockets/SocketAsyncEventArgs.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"

namespace System::Net::Sockets
{
	inline static constexpr unsigned int Socket_TaskSocketAsyncEventArgs_1_TypeDefinitionIndex = 49849;

	template <typename T>
	class Socket_TaskSocketAsyncEventArgs_1 : public ::System::Net::Sockets::SocketAsyncEventArgs
	{
	public:
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<T> _builder; // 0x0
		::System::Boolean _accessed; // 0x0
	};
}
