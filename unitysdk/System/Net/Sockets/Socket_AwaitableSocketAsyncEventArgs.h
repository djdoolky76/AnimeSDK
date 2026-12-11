#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Sockets/SocketAsyncEventArgs.h"
#include "unitysdk/System/Net/Sockets/SocketError.h"
#include "unitysdk/System/Threading/Tasks/Sources/ValueTaskSourceOnCompletedFlags.h"
#include "unitysdk/System/Threading/Tasks/Sources/ValueTaskSourceStatus.h"
#include "unitysdk/System/Threading/Tasks/ValueTask.h"
#include "unitysdk/System/Threading/Tasks/ValueTask_1.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Net::Sockets { class Socket; }
namespace System::Threading { class ExecutionContext; }

#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_CREATEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14A005F0)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_GETRESULT_OFFSET UNITYSDK_OFFSET(0x14A00B10)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x14A00760)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_GET_WRAPEXCEPTIONSINIOEXCEPTIONS_OFFSET UNITYSDK_OFFSET(0x14A000A0)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_INVOKECONTINUATION_OFFSET UNITYSDK_OFFSET(0x14A00340)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_ONCOMPLETED_1_OFFSET UNITYSDK_OFFSET(0x14A00890)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14A00130)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_RECEIVEASYNC_OFFSET UNITYSDK_OFFSET(0x149FEC30)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_RELEASE_OFFSET UNITYSDK_OFFSET(0x14A000C0)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_RESERVE_OFFSET UNITYSDK_OFFSET(0x149F8760)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_SENDASYNCFORNETWORKSTREAM_OFFSET UNITYSDK_OFFSET(0x149F87E0)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_SET_WRAPEXCEPTIONSINIOEXCEPTIONS_OFFSET UNITYSDK_OFFSET(0x14A000B0)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x14A00C30)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_THROWEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14A00C10)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_THROWINCORRECTTOKENEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14A00830)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_THROWMULTIPLECONTINUATIONSEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14A00AB0)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A00D20)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14A00020)

namespace System::Net::Sockets
{
	inline static constexpr unsigned int Socket_AwaitableSocketAsyncEventArgs_TypeDefinitionIndex = 49852;

	class Socket_AwaitableSocketAsyncEventArgs : public ::System::Net::Sockets::SocketAsyncEventArgs
	{
	public:
		static ::System::Action_1<::System::Object*>** StaticGet_s_completedSentinel()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Socket_AwaitableSocketAsyncEventArgs_TypeDefinitionIndex)->GetStaticField(0x27258, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet_s_availableSentinel()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Socket_AwaitableSocketAsyncEventArgs_TypeDefinitionIndex)->GetStaticField(0x27260, 2);
		}
		static ::System::Net::Sockets::Socket_AwaitableSocketAsyncEventArgs** StaticGet_Reserved()
		{
			return (::System::Net::Sockets::Socket_AwaitableSocketAsyncEventArgs**)Il2CppClass::FromTypeDefinitionIndex(Socket_AwaitableSocketAsyncEventArgs_TypeDefinitionIndex)->GetStaticField(0x27268, 2);
		}
		::System::Threading::ExecutionContext* _executionContext; // 0xA8
		::System::Action_1<::System::Object*>* _continuation; // 0xB0
		::System::Object* _scheduler; // 0xB8
		::System::Int16 _token; // 0xC0
		::System::Boolean _WrapExceptionsInIOExceptions_k__BackingField; // 0xC2

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS__CCTOR_OFFSET))();
		}

		::System::Boolean get_WrapExceptionsInIOExceptions()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_GET_WRAPEXCEPTIONSINIOEXCEPTIONS_OFFSET))(this);
		}

		::System::Void set_WrapExceptionsInIOExceptions(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_SET_WRAPEXCEPTIONSINIOEXCEPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Reserve()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_RESERVE_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_RELEASE_OFFSET))(this);
		}

		::System::Void OnCompleted(::System::Net::Sockets::SocketAsyncEventArgs* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::SocketAsyncEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_ONCOMPLETED_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Threading::Tasks::ValueTask_1<::System::Int32> ReceiveAsync(::System::Net::Sockets::Socket* F08C350449F3D966)
		{
			return ((::System::Threading::Tasks::ValueTask_1<::System::Int32>(*)(::PVOID, ::System::Net::Sockets::Socket*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_RECEIVEASYNC_OFFSET))(this, F08C350449F3D966);
		}

		::System::Threading::Tasks::ValueTask SendAsyncForNetworkStream(::System::Net::Sockets::Socket* F08C350449F3D966)
		{
			return ((::System::Threading::Tasks::ValueTask(*)(::PVOID, ::System::Net::Sockets::Socket*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_SENDASYNCFORNETWORKSTREAM_OFFSET))(this, F08C350449F3D966);
		}

		::System::Threading::Tasks::Sources::ValueTaskSourceStatus GetStatus(::System::Int16 A4C19CAA06F8B520)
		{
			return ((::System::Threading::Tasks::Sources::ValueTaskSourceStatus(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_GETSTATUS_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Void OnCompleted_1(::System::Action_1<::System::Object*>* A01485BFD898381A, ::System::Object* E4A1E691C4AF0F81, ::System::Int16 A4C19CAA06F8B520, ::System::Threading::Tasks::Sources::ValueTaskSourceOnCompletedFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Object*, ::System::Int16, ::System::Threading::Tasks::Sources::ValueTaskSourceOnCompletedFlags))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_ONCOMPLETED_1_OFFSET))(this, A01485BFD898381A, E4A1E691C4AF0F81, A4C19CAA06F8B520, A7D557BFE69CBB13);
		}

		::System::Void InvokeContinuation(::System::Action_1<::System::Object*>* A01485BFD898381A, ::System::Object* E4A1E691C4AF0F81, ::System::Boolean ACD5CA73B1DEDED7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_INVOKECONTINUATION_OFFSET))(this, A01485BFD898381A, E4A1E691C4AF0F81, ACD5CA73B1DEDED7);
		}

		::System::Int32 GetResult(::System::Int16 A4C19CAA06F8B520)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_GETRESULT_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Void System_Threading_Tasks_Sources_IValueTaskSource_GetResult(::System::Int16 A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_SYSTEM_THREADING_TASKS_SOURCES_IVALUETASKSOURCE_GETRESULT_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Void ThrowIncorrectTokenException()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_THROWINCORRECTTOKENEXCEPTION_OFFSET))(this);
		}

		::System::Void ThrowMultipleContinuationsException()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_THROWMULTIPLECONTINUATIONSEXCEPTION_OFFSET))(this);
		}

		::System::Void ThrowException(::System::Net::Sockets::SocketError BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::SocketError))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_THROWEXCEPTION_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::Exception* CreateException(::System::Net::Sockets::SocketError BF2D9C596B514F72)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Net::Sockets::SocketError))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS_CREATEEXCEPTION_OFFSET))(this, BF2D9C596B514F72);
		}
	};
}
