#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebSockets/ManagedWebSocket_MessageHeader.h"
#include "unitysdk/System/Net/WebSockets/ManagedWebSocket_MessageOpcode.h"
#include "unitysdk/System/Net/WebSockets/WebSocket.h"
#include "unitysdk/System/Net/WebSockets/WebSocketCloseStatus.h"
#include "unitysdk/System/Net/WebSockets/WebSocketError.h"
#include "unitysdk/System/Net/WebSockets/WebSocketMessageType.h"
#include "unitysdk/System/Net/WebSockets/WebSocketState.h"
#include "unitysdk/System/Memory_1.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Threading/Tasks/ValueTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ArraySegment_1.h"
#include "unitysdk/System/ReadOnlyMemory_1.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Net::WebSockets { class ManagedWebSocket_Utf8MessageState; }
namespace System::Net::WebSockets { class WebSocketReceiveResult; }
namespace System::Security::Cryptography { class RandomNumberGenerator; }
namespace System::Text { class UTF8Encoding; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading { class Timer; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_ABORT_OFFSET UNITYSDK_OFFSET(0x14613100)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_ALLOCATESENDBUFFER_OFFSET UNITYSDK_OFFSET(0x14614450)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_APPLYMASK_1_OFFSET UNITYSDK_OFFSET(0x14614720)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_APPLYMASK_OFFSET UNITYSDK_OFFSET(0x14613F70)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CLOSEASYNCPRIVATE_OFFSET UNITYSDK_OFFSET(0x14613C90)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CLOSEASYNC_OFFSET UNITYSDK_OFFSET(0x14615C20)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CLOSEOUTPUTASYNC_OFFSET UNITYSDK_OFFSET(0x14616550)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CLOSEWITHRECEIVEERRORANDTHROWASYNC_OFFSET UNITYSDK_OFFSET(0x14615B50)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_COMBINEMASKBYTES_OFFSET UNITYSDK_OFFSET(0x146130D0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CONSUMEFROMBUFFER_OFFSET UNITYSDK_OFFSET(0x146150D0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CREATEFROMCONNECTEDSTREAM_OFFSET UNITYSDK_OFFSET(0x14615E60)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CREATEOPERATIONCANCELEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14613D60)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_DISPOSECORE_OFFSET UNITYSDK_OFFSET(0x14614950)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14614840)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_ENSUREBUFFERCONTAINSASYNC_OFFSET UNITYSDK_OFFSET(0x14615690)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_GET_RECEIVEASYNCLOCK_OFFSET UNITYSDK_OFFSET(0x14613FF0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_GET_STATEUPDATELOCK_OFFSET UNITYSDK_OFFSET(0x146157E0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_GET_STATE_OFFSET UNITYSDK_OFFSET(0x14616530)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_HANDLERECEIVEDCLOSEASYNC_OFFSET UNITYSDK_OFFSET(0x146162C0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_HANDLERECEIVEDPINGPONGASYNC_OFFSET UNITYSDK_OFFSET(0x14616AF0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_ISVALIDCLOSESTATUS_OFFSET UNITYSDK_OFFSET(0x14616430)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_RECEIVEASYNC_OFFSET UNITYSDK_OFFSET(0x14616790)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_RELEASESENDBUFFER_OFFSET UNITYSDK_OFFSET(0x146157F0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDASYNC_OFFSET UNITYSDK_OFFSET(0x146150E0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDCLOSEFRAMEASYNC_OFFSET UNITYSDK_OFFSET(0x14612F40)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDFRAMEASYNC_OFFSET UNITYSDK_OFFSET(0x146149B0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDFRAMEFALLBACKASYNC_OFFSET UNITYSDK_OFFSET(0x14614B70)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDFRAMELOCKACQUIREDNONCANCELABLEASYNC_OFFSET UNITYSDK_OFFSET(0x14613540)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDKEEPALIVEFRAMEASYNC_OFFSET UNITYSDK_OFFSET(0x14613140)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDPRIVATEASYNC_OFFSET UNITYSDK_OFFSET(0x14615350)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_THROWIFEOFUNEXPECTED_OFFSET UNITYSDK_OFFSET(0x14613020)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_THROWIFOPERATIONINPROGRESS_OFFSET UNITYSDK_OFFSET(0x146163A0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_THROWOPERATIONINPROGRESS_OFFSET UNITYSDK_OFFSET(0x14616250)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_TRYPARSEMESSAGEHEADERFROMRECEIVEBUFFER_OFFSET UNITYSDK_OFFSET(0x14614DE0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_TRYVALIDATEUTF8_OFFSET UNITYSDK_OFFSET(0x14614000)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_VALIDATEANDRECEIVEASYNC_OFFSET UNITYSDK_OFFSET(0x14614C80)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_WAITFORSERVERTOCLOSECONNECTIONASYNC_OFFSET UNITYSDK_OFFSET(0x14613EA0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_WAITFORWRITETASKASYNC_OFFSET UNITYSDK_OFFSET(0x14616470)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_WRITEFRAMETOSENDBUFFER_OFFSET UNITYSDK_OFFSET(0x14614240)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_WRITEHEADER_OFFSET UNITYSDK_OFFSET(0x146144C0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_WRITERANDOMMASK_OFFSET UNITYSDK_OFFSET(0x14615760)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__CCTOR_OFFSET UNITYSDK_OFFSET(0x14615870)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__CTOR_OFFSET UNITYSDK_OFFSET(0x14615ED0)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ManagedWebSocket_TypeDefinitionIndex = 49630;

	class ManagedWebSocket : public ::System::Net::WebSockets::WebSocket
	{
	public:
		static ::System::Security::Cryptography::RandomNumberGenerator** StaticGet_s_random()
		{
			return (::System::Security::Cryptography::RandomNumberGenerator**)Il2CppClass::FromTypeDefinitionIndex(ManagedWebSocket_TypeDefinitionIndex)->GetStaticField(0x26D48, 2);
		}
		static ::System::Text::UTF8Encoding** StaticGet_s_textEncoding()
		{
			return (::System::Text::UTF8Encoding**)Il2CppClass::FromTypeDefinitionIndex(ManagedWebSocket_TypeDefinitionIndex)->GetStaticField(0x26D50, 2);
		}
		static ::Il2CppArray<::System::Net::WebSockets::WebSocketState>** StaticGet_s_validCloseOutputStates()
		{
			return (::Il2CppArray<::System::Net::WebSockets::WebSocketState>**)Il2CppClass::FromTypeDefinitionIndex(ManagedWebSocket_TypeDefinitionIndex)->GetStaticField(0x26D58, 2);
		}
		static ::Il2CppArray<::System::Net::WebSockets::WebSocketState>** StaticGet_s_validSendStates()
		{
			return (::Il2CppArray<::System::Net::WebSockets::WebSocketState>**)Il2CppClass::FromTypeDefinitionIndex(ManagedWebSocket_TypeDefinitionIndex)->GetStaticField(0x26D60, 2);
		}
		static ::System::Threading::Tasks::Task_1<::System::Net::WebSockets::WebSocketReceiveResult*>** StaticGet_s_cachedCloseTask()
		{
			return (::System::Threading::Tasks::Task_1<::System::Net::WebSockets::WebSocketReceiveResult*>**)Il2CppClass::FromTypeDefinitionIndex(ManagedWebSocket_TypeDefinitionIndex)->GetStaticField(0x26D68, 2);
		}
		static ::Il2CppArray<::System::Net::WebSockets::WebSocketState>** StaticGet_s_validCloseStates()
		{
			return (::Il2CppArray<::System::Net::WebSockets::WebSocketState>**)Il2CppClass::FromTypeDefinitionIndex(ManagedWebSocket_TypeDefinitionIndex)->GetStaticField(0x26D70, 2);
		}
		static ::Il2CppArray<::System::Net::WebSockets::WebSocketState>** StaticGet_s_validReceiveStates()
		{
			return (::Il2CppArray<::System::Net::WebSockets::WebSocketState>**)Il2CppClass::FromTypeDefinitionIndex(ManagedWebSocket_TypeDefinitionIndex)->GetStaticField(0x26D78, 2);
		}
		::System::Threading::SemaphoreSlim* _sendFrameAsyncLock; // 0x10
		::System::Net::WebSockets::ManagedWebSocket_Utf8MessageState* _utf8TextState; // 0x18
		::System::IO::Stream* _stream; // 0x20
		::Il2CppArray<::System::Byte>* _sendBuffer; // 0x28
		::System::Memory_1<::System::Byte> _receiveBuffer; // 0x30
		::System::Byte _padding0[0x8];
		::System::String* _closeStatusDescription; // 0x40
		::System::Threading::Timer* _keepAliveTimer; // 0x48
		::System::String* _subprotocol; // 0x50
		::System::Threading::Tasks::Task* _lastReceiveAsync; // 0x58
		::System::Threading::CancellationTokenSource* _abortSource; // 0x60
		::System::Net::WebSockets::ManagedWebSocket_MessageHeader _lastReceiveHeader; // 0x68
		::System::Int32 _receiveBufferCount; // 0x78
		::System::Int32 _receivedMaskOffsetOffset; // 0x7C
		::System::Boolean _isServer; // 0x80
		::System::Boolean _disposed; // 0x81
		::System::Boolean _receivedCloseFrame; // 0x82
		::System::Byte _padding1[0x1];
		::System::Net::WebSockets::WebSocketState _state; // 0x84
		::System::Nullable_1<::System::Net::WebSockets::WebSocketCloseStatus> _closeStatus; // 0x88
		::System::Boolean _sentCloseFrame; // 0x90
		::System::Boolean _lastSendWasFragment; // 0x91
		::System::Byte _padding2[0x2];
		::System::Int32 _receiveBufferOffset; // 0x94

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::IO::Stream* EB30153A0677D6FC, ::System::Boolean A3732B0E88401ED9, ::System::String* FB32672F4E496BF4, ::System::TimeSpan B9D3BC912D8A8A6B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::System::String*, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__CTOR_OFFSET))(this, EB30153A0677D6FC, A3732B0E88401ED9, FB32672F4E496BF4, B9D3BC912D8A8A6B);
		}

		::System::Threading::Tasks::Task* SendCloseFrameAsync(::System::Net::WebSockets::WebSocketCloseStatus E63DE9D3972931F8, ::System::String* B99D23E720C24460, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::WebSockets::WebSocketCloseStatus, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDCLOSEFRAMEASYNC_OFFSET))(this, E63DE9D3972931F8, B99D23E720C24460, F1DBA2B15F6F3AC5);
		}

		::System::Void ThrowIfEOFUnexpected(::System::Boolean A5A3283DDD94086E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_THROWIFEOFUNEXPECTED_OFFSET))(this, A5A3283DDD94086E);
		}

		static ::System::Int32 CombineMaskBytes(::System::Span_1<::System::Byte> BB05D173188559F3, ::System::Int32 EC2D5DA9E2F40D10)
		{
			return ((::System::Int32(*)(::System::Span_1<::System::Byte>, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_COMBINEMASKBYTES_OFFSET))(BB05D173188559F3, EC2D5DA9E2F40D10);
		}

		::System::Void Abort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_ABORT_OFFSET))(this);
		}

		::System::Void SendKeepAliveFrameAsync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDKEEPALIVEFRAMEASYNC_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* CloseAsyncPrivate(::System::Net::WebSockets::WebSocketCloseStatus E63DE9D3972931F8, ::System::String* B4F44C3A4F26B2CD, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::WebSockets::WebSocketCloseStatus, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CLOSEASYNCPRIVATE_OFFSET))(this, E63DE9D3972931F8, B4F44C3A4F26B2CD, F1DBA2B15F6F3AC5);
		}

		static ::System::Exception* CreateOperationCanceledException(::System::Exception* BA89C783CA024668, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Exception*(*)(::System::Exception*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CREATEOPERATIONCANCELEDEXCEPTION_OFFSET))(BA89C783CA024668, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task* WaitForServerToCloseConnectionAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_WAITFORSERVERTOCLOSECONNECTIONASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		static ::System::Int32 ApplyMask(::System::Span_1<::System::Byte> FBF5D0BE2A3A4AB8, ::System::Int32 FA69CB9DC0515936, ::System::Int32 E52B72E4A4159DB1)
		{
			return ((::System::Int32(*)(::System::Span_1<::System::Byte>, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_APPLYMASK_OFFSET))(FBF5D0BE2A3A4AB8, FA69CB9DC0515936, E52B72E4A4159DB1);
		}

		::System::Object* get_ReceiveAsyncLock()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_GET_RECEIVEASYNCLOCK_OFFSET))(this);
		}

		static ::System::Boolean TryValidateUtf8(::System::Span_1<::System::Byte> AA530358095E3115, ::System::Boolean BDF32656F6E63804, ::System::Net::WebSockets::ManagedWebSocket_Utf8MessageState* E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::System::Span_1<::System::Byte>, ::System::Boolean, ::System::Net::WebSockets::ManagedWebSocket_Utf8MessageState*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_TRYVALIDATEUTF8_OFFSET))(AA530358095E3115, BDF32656F6E63804, E4A1E691C4AF0F81);
		}

		::System::Int32 WriteFrameToSendBuffer(::System::Net::WebSockets::ManagedWebSocket_MessageOpcode BA9763C8A81332C5, ::System::Boolean BDF32656F6E63804, ::System::ReadOnlySpan_1<::System::Byte> F750672901370161)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Net::WebSockets::ManagedWebSocket_MessageOpcode, ::System::Boolean, ::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_WRITEFRAMETOSENDBUFFER_OFFSET))(this, BA9763C8A81332C5, BDF32656F6E63804, F750672901370161);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_DISPOSE_OFFSET))(this);
		}

		::System::Threading::Tasks::ValueTask SendFrameAsync(::System::Net::WebSockets::ManagedWebSocket_MessageOpcode BA9763C8A81332C5, ::System::Boolean BDF32656F6E63804, ::System::ReadOnlyMemory_1<::System::Byte> F750672901370161, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::ValueTask(*)(::PVOID, ::System::Net::WebSockets::ManagedWebSocket_MessageOpcode, ::System::Boolean, ::System::ReadOnlyMemory_1<::System::Byte>, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDFRAMEASYNC_OFFSET))(this, BA9763C8A81332C5, BDF32656F6E63804, F750672901370161, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task* ValidateAndReceiveAsync(::System::Threading::Tasks::Task* A845B9460E0F70B3, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::Tasks::Task*, ::Il2CppArray<::System::Byte>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_VALIDATEANDRECEIVEASYNC_OFFSET))(this, A845B9460E0F70B3, BB05D173188559F3, F1DBA2B15F6F3AC5);
		}

		::System::Boolean TryParseMessageHeaderFromReceiveBuffer(::System::Net::WebSockets::ManagedWebSocket_MessageHeader& B28BC3AB0D89B625)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::WebSockets::ManagedWebSocket_MessageHeader&))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_TRYPARSEMESSAGEHEADERFROMRECEIVEBUFFER_OFFSET))(this, B28BC3AB0D89B625);
		}

		::System::Threading::Tasks::Task* SendAsync(::System::ArraySegment_1<::System::Byte> BB05D173188559F3, ::System::Net::WebSockets::WebSocketMessageType E513B9D8AA9B046A, ::System::Boolean BDF32656F6E63804, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::ArraySegment_1<::System::Byte>, ::System::Net::WebSockets::WebSocketMessageType, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDASYNC_OFFSET))(this, BB05D173188559F3, E513B9D8AA9B046A, BDF32656F6E63804, F1DBA2B15F6F3AC5);
		}

		static ::System::Int32 ApplyMask_1(::System::Span_1<::System::Byte> FBF5D0BE2A3A4AB8, ::Il2CppArray<::System::Byte>* FA69CB9DC0515936, ::System::Int32 EC2D5DA9E2F40D10, ::System::Int32 A599F3135C2A0B10)
		{
			return ((::System::Int32(*)(::System::Span_1<::System::Byte>, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_APPLYMASK_1_OFFSET))(FBF5D0BE2A3A4AB8, FA69CB9DC0515936, EC2D5DA9E2F40D10, A599F3135C2A0B10);
		}

		::System::Threading::Tasks::Task* EnsureBufferContainsAsync(::System::Int32 F337EDC90CEDB586, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5, ::System::Boolean A5A3283DDD94086E)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_ENSUREBUFFERCONTAINSASYNC_OFFSET))(this, F337EDC90CEDB586, F1DBA2B15F6F3AC5, A5A3283DDD94086E);
		}

		static ::System::Int32 WriteHeader(::System::Net::WebSockets::ManagedWebSocket_MessageOpcode BA9763C8A81332C5, ::Il2CppArray<::System::Byte>* B2A2B69780D57F3B, ::System::ReadOnlySpan_1<::System::Byte> A4B9D9E250027540, ::System::Boolean BDF32656F6E63804, ::System::Boolean BEEB7C0EDC3DA7F4)
		{
			return ((::System::Int32(*)(::System::Net::WebSockets::ManagedWebSocket_MessageOpcode, ::Il2CppArray<::System::Byte>*, ::System::ReadOnlySpan_1<::System::Byte>, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_WRITEHEADER_OFFSET))(BA9763C8A81332C5, B2A2B69780D57F3B, A4B9D9E250027540, BDF32656F6E63804, BEEB7C0EDC3DA7F4);
		}

		::System::Object* get_StateUpdateLock()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_GET_STATEUPDATELOCK_OFFSET))(this);
		}

		::System::Void ReleaseSendBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_RELEASESENDBUFFER_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* CloseWithReceiveErrorAndThrowAsync(::System::Net::WebSockets::WebSocketCloseStatus E63DE9D3972931F8, ::System::Net::WebSockets::WebSocketError BF2D9C596B514F72, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::WebSockets::WebSocketCloseStatus, ::System::Net::WebSockets::WebSocketError, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CLOSEWITHRECEIVEERRORANDTHROWASYNC_OFFSET))(this, E63DE9D3972931F8, BF2D9C596B514F72, BA89C783CA024668);
		}

		::System::Threading::Tasks::Task* CloseAsync(::System::Net::WebSockets::WebSocketCloseStatus E63DE9D3972931F8, ::System::String* B4F44C3A4F26B2CD, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::WebSockets::WebSocketCloseStatus, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CLOSEASYNC_OFFSET))(this, E63DE9D3972931F8, B4F44C3A4F26B2CD, F1DBA2B15F6F3AC5);
		}

		static ::System::Void WriteRandomMask(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_WRITERANDOMMASK_OFFSET))(BB05D173188559F3, A9B543FB0CE9D405);
		}

		static ::System::Net::WebSockets::ManagedWebSocket* CreateFromConnectedStream(::System::IO::Stream* EB30153A0677D6FC, ::System::Boolean A3732B0E88401ED9, ::System::String* FB32672F4E496BF4, ::System::TimeSpan B9D3BC912D8A8A6B)
		{
			return ((::System::Net::WebSockets::ManagedWebSocket*(*)(::System::IO::Stream*, ::System::Boolean, ::System::String*, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CREATEFROMCONNECTEDSTREAM_OFFSET))(EB30153A0677D6FC, A3732B0E88401ED9, FB32672F4E496BF4, B9D3BC912D8A8A6B);
		}

		::System::Void ThrowOperationInProgress(::System::String* F68944EED7D71C0F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_THROWOPERATIONINPROGRESS_OFFSET))(this, F68944EED7D71C0F);
		}

		::System::Threading::Tasks::Task* SendFrameFallbackAsync(::System::Net::WebSockets::ManagedWebSocket_MessageOpcode BA9763C8A81332C5, ::System::Boolean BDF32656F6E63804, ::System::ReadOnlyMemory_1<::System::Byte> F750672901370161, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::WebSockets::ManagedWebSocket_MessageOpcode, ::System::Boolean, ::System::ReadOnlyMemory_1<::System::Byte>, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDFRAMEFALLBACKASYNC_OFFSET))(this, BA9763C8A81332C5, BDF32656F6E63804, F750672901370161, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task* HandleReceivedCloseAsync(::System::Net::WebSockets::ManagedWebSocket_MessageHeader B22A9B375458F451, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::WebSockets::ManagedWebSocket_MessageHeader, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_HANDLERECEIVEDCLOSEASYNC_OFFSET))(this, B22A9B375458F451, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::ValueTask SendPrivateAsync(::System::ReadOnlyMemory_1<::System::Byte> BB05D173188559F3, ::System::Net::WebSockets::WebSocketMessageType E513B9D8AA9B046A, ::System::Boolean BDF32656F6E63804, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::ValueTask(*)(::PVOID, ::System::ReadOnlyMemory_1<::System::Byte>, ::System::Net::WebSockets::WebSocketMessageType, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDPRIVATEASYNC_OFFSET))(this, BB05D173188559F3, E513B9D8AA9B046A, BDF32656F6E63804, F1DBA2B15F6F3AC5);
		}

		::System::Void ThrowIfOperationInProgress(::System::Boolean E72E21BC1230A0D8, ::System::String* F68944EED7D71C0F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_THROWIFOPERATIONINPROGRESS_OFFSET))(this, E72E21BC1230A0D8, F68944EED7D71C0F);
		}

		static ::System::Boolean IsValidCloseStatus(::System::Net::WebSockets::WebSocketCloseStatus E63DE9D3972931F8)
		{
			return ((::System::Boolean(*)(::System::Net::WebSockets::WebSocketCloseStatus))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_ISVALIDCLOSESTATUS_OFFSET))(E63DE9D3972931F8);
		}

		::System::Threading::Tasks::Task* WaitForWriteTaskAsync(::System::Threading::Tasks::ValueTask E9314E3A4CEA680A)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::Tasks::ValueTask))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_WAITFORWRITETASKASYNC_OFFSET))(this, E9314E3A4CEA680A);
		}

		::System::Void ConsumeFromBuffer(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CONSUMEFROMBUFFER_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Threading::Tasks::ValueTask SendFrameLockAcquiredNonCancelableAsync(::System::Net::WebSockets::ManagedWebSocket_MessageOpcode BA9763C8A81332C5, ::System::Boolean BDF32656F6E63804, ::System::ReadOnlyMemory_1<::System::Byte> F750672901370161)
		{
			return ((::System::Threading::Tasks::ValueTask(*)(::PVOID, ::System::Net::WebSockets::ManagedWebSocket_MessageOpcode, ::System::Boolean, ::System::ReadOnlyMemory_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_SENDFRAMELOCKACQUIREDNONCANCELABLEASYNC_OFFSET))(this, BA9763C8A81332C5, BDF32656F6E63804, F750672901370161);
		}

		::System::Net::WebSockets::WebSocketState get_State()
		{
			return ((::System::Net::WebSockets::WebSocketState(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_GET_STATE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* CloseOutputAsync(::System::Net::WebSockets::WebSocketCloseStatus E63DE9D3972931F8, ::System::String* B4F44C3A4F26B2CD, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::WebSockets::WebSocketCloseStatus, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_CLOSEOUTPUTASYNC_OFFSET))(this, E63DE9D3972931F8, B4F44C3A4F26B2CD, F1DBA2B15F6F3AC5);
		}

		::System::Void DisposeCore()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_DISPOSECORE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Net::WebSockets::WebSocketReceiveResult*>* ReceiveAsync(::System::ArraySegment_1<::System::Byte> BB05D173188559F3, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::WebSockets::WebSocketReceiveResult*>*(*)(::PVOID, ::System::ArraySegment_1<::System::Byte>, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_RECEIVEASYNC_OFFSET))(this, BB05D173188559F3, F1DBA2B15F6F3AC5);
		}

		::System::Void AllocateSendBuffer(::System::Int32 F95153966E04B886)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_ALLOCATESENDBUFFER_OFFSET))(this, F95153966E04B886);
		}

		::System::Threading::Tasks::Task* HandleReceivedPingPongAsync(::System::Net::WebSockets::ManagedWebSocket_MessageHeader B22A9B375458F451, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::WebSockets::ManagedWebSocket_MessageHeader, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_HANDLERECEIVEDPINGPONGASYNC_OFFSET))(this, B22A9B375458F451, F1DBA2B15F6F3AC5);
		}
	};
}
