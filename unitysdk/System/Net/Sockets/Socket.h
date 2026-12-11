#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/NetworkInformation/NetworkInterfaceComponent.h"
#include "unitysdk/System/Net/Sockets/AddressFamily.h"
#include "unitysdk/System/Net/Sockets/IOControlCode.h"
#include "unitysdk/System/Net/Sockets/IPProtectionLevel.h"
#include "unitysdk/System/Net/Sockets/ProtocolType.h"
#include "unitysdk/System/Net/Sockets/SelectMode.h"
#include "unitysdk/System/Net/Sockets/SocketAsyncOperation.h"
#include "unitysdk/System/Net/Sockets/SocketError.h"
#include "unitysdk/System/Net/Sockets/SocketFlags.h"
#include "unitysdk/System/Net/Sockets/SocketOperation.h"
#include "unitysdk/System/Net/Sockets/SocketOptionLevel.h"
#include "unitysdk/System/Net/Sockets/SocketOptionName.h"
#include "unitysdk/System/Net/Sockets/SocketShutdown.h"
#include "unitysdk/System/Net/Sockets/SocketType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/Tasks/ValueTask.h"
#include "unitysdk/System/Threading/Tasks/ValueTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ArraySegment_1.h"
#include "unitysdk/System/Memory_1.h"
#include "unitysdk/System/ReadOnlyMemory_1.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class AsyncCallback; }
namespace System { class Exception; }
namespace System { class IAsyncResult; }
namespace System { class IOAsyncCallback; }
namespace System { class IOSelectorJob; }
namespace System { class String; }
namespace System { template <typename T> class EventHandler_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Net { class EndPoint; }
namespace System::Net { class IPAddress; }
namespace System::Net { class IPEndPoint; }
namespace System::Net { class SocketAddress; }
namespace System::Net::Sockets { class SafeSocketHandle; }
namespace System::Net::Sockets { class SocketAsyncEventArgs; }
namespace System::Net::Sockets { class SocketAsyncResult; }
namespace System::Net::Sockets { class Socket_CachedEventArgs; }
namespace System::Net::Sockets { class Socket_Int32TaskSocketAsyncEventArgs; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading { class Thread; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_SOCKETS_SOCKET_ACCEPTASYNC_OFFSET UNITYSDK_OFFSET(0x149F9450)
#define SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_1_OFFSET UNITYSDK_OFFSET(0x149FE330)
#define SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_ICALL_OFFSET UNITYSDK_OFFSET(0x149F6040)
#define SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F9F90)
#define SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_OFFSET UNITYSDK_OFFSET(0x149FE200)
#define SYSTEM_NET_SOCKETS_SOCKET_AVAILABLE_ICALL_OFFSET UNITYSDK_OFFSET(0x149F64F0)
#define SYSTEM_NET_SOCKETS_SOCKET_AVAILABLE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F63D0)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINACCEPT_OFFSET UNITYSDK_OFFSET(0x149FB640)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINCONNECT_1_OFFSET UNITYSDK_OFFSET(0x149FA980)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINCONNECT_2_OFFSET UNITYSDK_OFFSET(0x149F4400)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINCONNECT_OFFSET UNITYSDK_OFFSET(0x149F41E0)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINMCONNECT_OFFSET UNITYSDK_OFFSET(0x149F6820)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINRECEIVE_1_OFFSET UNITYSDK_OFFSET(0x149F5980)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINRECEIVE_OFFSET UNITYSDK_OFFSET(0x149F4E50)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINSCONNECT_OFFSET UNITYSDK_OFFSET(0x149F6A30)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINSENDCALLBACK_OFFSET UNITYSDK_OFFSET(0x149FFA30)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINSENDTOCALLBACK_OFFSET UNITYSDK_OFFSET(0x149FC180)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINSENDTO_OFFSET UNITYSDK_OFFSET(0x149F8010)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINSEND_1_OFFSET UNITYSDK_OFFSET(0x149F4A60)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINSEND_OFFSET UNITYSDK_OFFSET(0x149F49E0)
#define SYSTEM_NET_SOCKETS_SOCKET_BIND_ICALL_OFFSET UNITYSDK_OFFSET(0x149FD510)
#define SYSTEM_NET_SOCKETS_SOCKET_BIND_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149FBCE0)
#define SYSTEM_NET_SOCKETS_SOCKET_BIND_OFFSET UNITYSDK_OFFSET(0x149FBB10)
#define SYSTEM_NET_SOCKETS_SOCKET_BLOCKING_ICALL_OFFSET UNITYSDK_OFFSET(0x149FC700)
#define SYSTEM_NET_SOCKETS_SOCKET_BLOCKING_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149FAD50)
#define SYSTEM_NET_SOCKETS_SOCKET_CANCEL_BLOCKING_SOCKET_OPERATION_OFFSET UNITYSDK_OFFSET(0x149F49C0)
#define SYSTEM_NET_SOCKETS_SOCKET_CANTRYADDRESSFAMILY_OFFSET UNITYSDK_OFFSET(0x149F43E0)
#define SYSTEM_NET_SOCKETS_SOCKET_CLOSE_1_OFFSET UNITYSDK_OFFSET(0x149FE1D0)
#define SYSTEM_NET_SOCKETS_SOCKET_CLOSE_ICALL_OFFSET UNITYSDK_OFFSET(0x149F9F30)
#define SYSTEM_NET_SOCKETS_SOCKET_CLOSE_OFFSET UNITYSDK_OFFSET(0x149FDD20)
#define SYSTEM_NET_SOCKETS_SOCKET_COMPLETEACCEPT_OFFSET UNITYSDK_OFFSET(0x149FF740)
#define SYSTEM_NET_SOCKETS_SOCKET_COMPLETESENDRECEIVE_OFFSET UNITYSDK_OFFSET(0x149F5650)
#define SYSTEM_NET_SOCKETS_SOCKET_CONNECTASYNC_OFFSET UNITYSDK_OFFSET(0x149F66B0)
#define SYSTEM_NET_SOCKETS_SOCKET_CONNECT_1_OFFSET UNITYSDK_OFFSET(0x149FAF10)
#define SYSTEM_NET_SOCKETS_SOCKET_CONNECT_2_OFFSET UNITYSDK_OFFSET(0x149F7150)
#define SYSTEM_NET_SOCKETS_SOCKET_CONNECT_3_OFFSET UNITYSDK_OFFSET(0x149FAF40)
#define SYSTEM_NET_SOCKETS_SOCKET_CONNECT_ICALL_OFFSET UNITYSDK_OFFSET(0x149FCEF0)
#define SYSTEM_NET_SOCKETS_SOCKET_CONNECT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149FC7D0)
#define SYSTEM_NET_SOCKETS_SOCKET_CONNECT_OFFSET UNITYSDK_OFFSET(0x149F7100)
#define SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_ICALL_OFFSET UNITYSDK_OFFSET(0x149F7720)
#define SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F7600)
#define SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_OFFSET UNITYSDK_OFFSET(0x149FF920)
#define SYSTEM_NET_SOCKETS_SOCKET_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x149F9200)
#define SYSTEM_NET_SOCKETS_SOCKET_DISPOSE_OFFSET UNITYSDK_OFFSET(0x149F8CC0)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDACCEPT_1_OFFSET UNITYSDK_OFFSET(0x149FD050)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDACCEPT_OFFSET UNITYSDK_OFFSET(0x149FD030)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDCONNECT_OFFSET UNITYSDK_OFFSET(0x149FF400)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDDISCONNECT_OFFSET UNITYSDK_OFFSET(0x149FDE20)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVEFROM_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F7CA0)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVE_1_OFFSET UNITYSDK_OFFSET(0x149F82B0)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVE_OFFSET UNITYSDK_OFFSET(0x149F8260)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDSENDTO_OFFSET UNITYSDK_OFFSET(0x149FA770)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDSEND_1_OFFSET UNITYSDK_OFFSET(0x149F5B80)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDSEND_OFFSET UNITYSDK_OFFSET(0x149F5B30)
#define SYSTEM_NET_SOCKETS_SOCKET_FINALIZE_OFFSET UNITYSDK_OFFSET(0x149F4800)
#define SYSTEM_NET_SOCKETS_SOCKET_GETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x149F5810)
#define SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OBJ_ICALL_OFFSET UNITYSDK_OFFSET(0x149F63B0)
#define SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OBJ_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F6280)
#define SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OFFSET UNITYSDK_OFFSET(0x149F6500)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_ADDRESSFAMILY_OFFSET UNITYSDK_OFFSET(0x149FBED0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_AVAILABLE_OFFSET UNITYSDK_OFFSET(0x149FE800)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_BLOCKING_OFFSET UNITYSDK_OFFSET(0x149FA120)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_CLEANEDUP_OFFSET UNITYSDK_OFFSET(0x149F43D0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_CONNECTED_OFFSET UNITYSDK_OFFSET(0x149FDE10)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_DUALMODE_OFFSET UNITYSDK_OFFSET(0x149FFDE0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_FAMILYHINT_OFFSET UNITYSDK_OFFSET(0x149FCF70)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x149F8D30)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_INTERNALSYNCOBJECT_OFFSET UNITYSDK_OFFSET(0x149F4750)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_ISBOUND_OFFSET UNITYSDK_OFFSET(0x149F7C70)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_ISDUALMODE_OFFSET UNITYSDK_OFFSET(0x149F49A0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_LOCALENDPOINT_OFFSET UNITYSDK_OFFSET(0x149FC8F0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_OSSUPPORTSIPV4_OFFSET UNITYSDK_OFFSET(0x149FD000)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_OSSUPPORTSIPV6_OFFSET UNITYSDK_OFFSET(0x149F7C40)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_PROTOCOLTYPE_OFFSET UNITYSDK_OFFSET(0x149FD6E0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_REMOTEENDPOINT_OFFSET UNITYSDK_OFFSET(0x149F5400)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_SOCKETTYPE_OFFSET UNITYSDK_OFFSET(0x149FDD50)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_TTL_OFFSET UNITYSDK_OFFSET(0x149FF2E0)
#define SYSTEM_NET_SOCKETS_SOCKET_INITIALIZESOCKETS_OFFSET UNITYSDK_OFFSET(0x149F4540)
#define SYSTEM_NET_SOCKETS_SOCKET_INITSOCKETASYNCEVENTARGS_OFFSET UNITYSDK_OFFSET(0x149F9290)
#define SYSTEM_NET_SOCKETS_SOCKET_INTERNALSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x149F7A30)
#define SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_1_OFFSET UNITYSDK_OFFSET(0x149FFDD0)
#define SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_ICALL_OFFSET UNITYSDK_OFFSET(0x149FE7F0)
#define SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149FB500)
#define SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_OFFSET UNITYSDK_OFFSET(0x149FB3A0)
#define SYSTEM_NET_SOCKETS_SOCKET_ISPROTOCOLSUPPORTED_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F7C90)
#define SYSTEM_NET_SOCKETS_SOCKET_ISPROTOCOLSUPPORTED_OFFSET UNITYSDK_OFFSET(0x149F47E0)
#define SYSTEM_NET_SOCKETS_SOCKET_LINGER_OFFSET UNITYSDK_OFFSET(0x149F8D50)
#define SYSTEM_NET_SOCKETS_SOCKET_LISTEN_ICALL_OFFSET UNITYSDK_OFFSET(0x149F5B20)
#define SYSTEM_NET_SOCKETS_SOCKET_LISTEN_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F5A00)
#define SYSTEM_NET_SOCKETS_SOCKET_LISTEN_OFFSET UNITYSDK_OFFSET(0x149FD5C0)
#define SYSTEM_NET_SOCKETS_SOCKET_LOCALENDPOINT_ICALL_OFFSET UNITYSDK_OFFSET(0x149F49B0)
#define SYSTEM_NET_SOCKETS_SOCKET_LOCALENDPOINT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149FCA10)
#define SYSTEM_NET_SOCKETS_SOCKET_POLL_ICALL_OFFSET UNITYSDK_OFFSET(0x149F7C80)
#define SYSTEM_NET_SOCKETS_SOCKET_POLL_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149FE6C0)
#define SYSTEM_NET_SOCKETS_SOCKET_POLL_OFFSET UNITYSDK_OFFSET(0x149FE490)
#define SYSTEM_NET_SOCKETS_SOCKET_QUEUEIOSELECTORJOB_OFFSET UNITYSDK_OFFSET(0x149F5240)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEASYNCAPM_OFFSET UNITYSDK_OFFSET(0x149FA290)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEASYNC_1_OFFSET UNITYSDK_OFFSET(0x149FE8D0)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEASYNC_OFFSET UNITYSDK_OFFSET(0x149FDF10)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_1_OFFSET UNITYSDK_OFFSET(0x149FA130)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_2_OFFSET UNITYSDK_OFFSET(0x149FBEE0)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_3_OFFSET UNITYSDK_OFFSET(0x149FD580)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_ICALL_OFFSET UNITYSDK_OFFSET(0x149FE480)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F5F10)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_OFFSET UNITYSDK_OFFSET(0x149F5CE0)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_1_OFFSET UNITYSDK_OFFSET(0x149FA710)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_2_OFFSET UNITYSDK_OFFSET(0x149FD300)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_3_OFFSET UNITYSDK_OFFSET(0x149F9DB0)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_4_OFFSET UNITYSDK_OFFSET(0x149FEC80)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_5_OFFSET UNITYSDK_OFFSET(0x149FF6F0)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_ARRAY_ICALL_OFFSET UNITYSDK_OFFSET(0x149F7850)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_ICALL_OFFSET UNITYSDK_OFFSET(0x149FCEE0)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_1_OFFSET UNITYSDK_OFFSET(0x149FCDC0)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F7730)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET UNITYSDK_OFFSET(0x149F9D30)
#define SYSTEM_NET_SOCKETS_SOCKET_REMAPIPENDPOINT_OFFSET UNITYSDK_OFFSET(0x149F7880)
#define SYSTEM_NET_SOCKETS_SOCKET_REMOTEENDPOINT_ICALL_OFFSET UNITYSDK_OFFSET(0x149F5970)
#define SYSTEM_NET_SOCKETS_SOCKET_REMOTEENDPOINT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F5520)
#define SYSTEM_NET_SOCKETS_SOCKET_RETURNSOCKETASYNCEVENTARGS_1_OFFSET UNITYSDK_OFFSET(0x149F57B0)
#define SYSTEM_NET_SOCKETS_SOCKET_RETURNSOCKETASYNCEVENTARGS_OFFSET UNITYSDK_OFFSET(0x149F9F40)
#define SYSTEM_NET_SOCKETS_SOCKET_SENDASYNCAPM_OFFSET UNITYSDK_OFFSET(0x149F8820)
#define SYSTEM_NET_SOCKETS_SOCKET_SENDASYNCFORNETWORKSTREAM_OFFSET UNITYSDK_OFFSET(0x149F8420)
#define SYSTEM_NET_SOCKETS_SOCKET_SENDASYNC_OFFSET UNITYSDK_OFFSET(0x149FB790)
#define SYSTEM_NET_SOCKETS_SOCKET_SENDTO_1_OFFSET UNITYSDK_OFFSET(0x149FF4F0)
#define SYSTEM_NET_SOCKETS_SOCKET_SENDTO_ICALL_OFFSET UNITYSDK_OFFSET(0x149F7870)
#define SYSTEM_NET_SOCKETS_SOCKET_SENDTO_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149FD1D0)
#define SYSTEM_NET_SOCKETS_SOCKET_SENDTO_OFFSET UNITYSDK_OFFSET(0x149FC3B0)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_1_OFFSET UNITYSDK_OFFSET(0x149F9230)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_2_OFFSET UNITYSDK_OFFSET(0x149F96F0)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_3_OFFSET UNITYSDK_OFFSET(0x149F60E0)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_4_OFFSET UNITYSDK_OFFSET(0x149FF280)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_ARRAY_ICALL_OFFSET UNITYSDK_OFFSET(0x149F4990)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_ICALL_OFFSET UNITYSDK_OFFSET(0x149F7A20)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_1_OFFSET UNITYSDK_OFFSET(0x149F7900)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F4870)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET UNITYSDK_OFFSET(0x149F6050)
#define SYSTEM_NET_SOCKETS_SOCKET_SETIPPROTECTIONLEVEL_OFFSET UNITYSDK_OFFSET(0x149F9120)
#define SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_1_OFFSET UNITYSDK_OFFSET(0x149F4D20)
#define SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_2_OFFSET UNITYSDK_OFFSET(0x149FFEF0)
#define SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_ICALL_OFFSET UNITYSDK_OFFSET(0x149F63C0)
#define SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F7DE0)
#define SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_OFFSET UNITYSDK_OFFSET(0x149F7860)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_BLOCKING_OFFSET UNITYSDK_OFFSET(0x149FAC70)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_DONTFRAGMENT_OFFSET UNITYSDK_OFFSET(0x149F9010)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_DUALMODE_OFFSET UNITYSDK_OFFSET(0x149F90B0)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_ENABLEBROADCAST_OFFSET UNITYSDK_OFFSET(0x149F7550)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_EXCLUSIVEADDRESSUSE_OFFSET UNITYSDK_OFFSET(0x149F7F20)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_NODELAY_OFFSET UNITYSDK_OFFSET(0x149F9070)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_RECEIVEBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x149FD520)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_RECEIVETIMEOUT_OFFSET UNITYSDK_OFFSET(0x149F7FB0)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_SENDBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x149F4CC0)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_SENDTIMEOUT_OFFSET UNITYSDK_OFFSET(0x149FCD60)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_TTL_OFFSET UNITYSDK_OFFSET(0x149FDD60)
#define SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_ICALL_OFFSET UNITYSDK_OFFSET(0x149FBE00)
#define SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F7A80)
#define SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x149FC060)
#define SYSTEM_NET_SOCKETS_SOCKET_SOCKETDEFAULTS_OFFSET UNITYSDK_OFFSET(0x149F8F30)
#define SYSTEM_NET_SOCKETS_SOCKET_SOCKETOPERATIONTOSOCKETASYNCOPERATION_OFFSET UNITYSDK_OFFSET(0x149F93A0)
#define SYSTEM_NET_SOCKETS_SOCKET_SOCKET_ICALL_OFFSET UNITYSDK_OFFSET(0x149F8410)
#define SYSTEM_NET_SOCKETS_SOCKET_THROWIFBUFFERNULL_OFFSET UNITYSDK_OFFSET(0x149F5070)
#define SYSTEM_NET_SOCKETS_SOCKET_THROWIFBUFFEROUTOFRANGE_OFFSET UNITYSDK_OFFSET(0x149F50C0)
#define SYSTEM_NET_SOCKETS_SOCKET_THROWIFDISPOSEDANDCLOSED_OFFSET UNITYSDK_OFFSET(0x149F5000)
#define SYSTEM_NET_SOCKETS_SOCKET_THROWIFUDP_OFFSET UNITYSDK_OFFSET(0x149F53C0)
#define SYSTEM_NET_SOCKETS_SOCKET_VALIDATEENDIASYNCRESULT_OFFSET UNITYSDK_OFFSET(0x149FA860)
#define SYSTEM_NET_SOCKETS_SOCKET__CCTOR_OFFSET UNITYSDK_OFFSET(0x149FD6F0)
#define SYSTEM_NET_SOCKETS_SOCKET__CTOR_1_OFFSET UNITYSDK_OFFSET(0x149FCB40)
#define SYSTEM_NET_SOCKETS_SOCKET__CTOR_OFFSET UNITYSDK_OFFSET(0x149FC640)

namespace System::Net::Sockets
{
	inline static constexpr unsigned int Socket_TypeDefinitionIndex = 49859;

	class Socket : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_s_rentedSocketSentinel()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x27140, 2);
		}
		static ::System::AsyncCallback** StaticGet_ReceiveFromAsyncCallback()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x27148, 2);
		}
		static ::System::AsyncCallback** StaticGet_DisconnectAsyncCallback()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x27150, 2);
		}
		static ::System::IOAsyncCallback** StaticGet_BeginSendGenericCallback()
		{
			return (::System::IOAsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x27158, 2);
		}
		static ::System::IOAsyncCallback** StaticGet_BeginAcceptReceiveCallback()
		{
			return (::System::IOAsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x27160, 2);
		}
		static ::System::IOAsyncCallback** StaticGet_BeginAcceptCallback()
		{
			return (::System::IOAsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x27168, 2);
		}
		static ::System::IOAsyncCallback** StaticGet_BeginReceiveCallback()
		{
			return (::System::IOAsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x27170, 2);
		}
		static ::System::IOAsyncCallback** StaticGet_BeginDisconnectCallback()
		{
			return (::System::IOAsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x27178, 2);
		}
		static ::System::AsyncCallback** StaticGet_ReceiveAsyncCallback()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x27180, 2);
		}
		static ::System::IOAsyncCallback** StaticGet_BeginConnectCallback()
		{
			return (::System::IOAsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x27188, 2);
		}
		static ::System::Net::Sockets::Socket_Int32TaskSocketAsyncEventArgs** StaticGet_s_rentedInt32Sentinel()
		{
			return (::System::Net::Sockets::Socket_Int32TaskSocketAsyncEventArgs**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x27190, 2);
		}
		static ::System::AsyncCallback** StaticGet_AcceptAsyncCallback()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x27198, 2);
		}
		static ::System::IOAsyncCallback** StaticGet_BeginReceiveGenericCallback()
		{
			return (::System::IOAsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x271A0, 2);
		}
		static ::System::AsyncCallback** StaticGet_SendToAsyncCallback()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x271A8, 2);
		}
		static ::System::AsyncCallback** StaticGet_SendAsyncCallback()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x271B0, 2);
		}
		static ::System::EventHandler_1<::System::Net::Sockets::SocketAsyncEventArgs*>** StaticGet_ReceiveCompletedHandler()
		{
			return (::System::EventHandler_1<::System::Net::Sockets::SocketAsyncEventArgs*>**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x271B8, 2);
		}
		static ::System::AsyncCallback** StaticGet_ConnectAsyncCallback()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x271C0, 2);
		}
		static ::System::IOAsyncCallback** StaticGet_BeginReceiveFromCallback()
		{
			return (::System::IOAsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x271C8, 2);
		}
		static ::System::EventHandler_1<::System::Net::Sockets::SocketAsyncEventArgs*>** StaticGet_AcceptCompletedHandler()
		{
			return (::System::EventHandler_1<::System::Net::Sockets::SocketAsyncEventArgs*>**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x271D0, 2);
		}
		static ::System::EventHandler_1<::System::Net::Sockets::SocketAsyncEventArgs*>** StaticGet_SendCompletedHandler()
		{
			return (::System::EventHandler_1<::System::Net::Sockets::SocketAsyncEventArgs*>**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x271D8, 2);
		}
		static ::System::Object** StaticGet_s_InternalSyncObject()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x271E0, 2);
		}
		static ::System::Threading::Tasks::Task_1<::System::Int32>** StaticGet_s_zeroTask()
		{
			return (::System::Threading::Tasks::Task_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0x271E8, 2);
		}
		static ::System::Boolean* StaticGet_s_Initialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0xA755, 1);
		}
		static ::System::Boolean* StaticGet_s_LoggingEnabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0xA756, 1);
		}
		static ::System::Boolean* StaticGet_s_OSSupportsIPv6()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0xA757, 1);
		}
		static ::System::Boolean* StaticGet_s_SupportsIPv6()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0xA758, 1);
		}
		static ::System::Boolean* StaticGet_s_SupportsIPv4()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Socket_TypeDefinitionIndex)->GetStaticField(0xA759, 1);
		}
		::System::Net::EndPoint* seed_endpoint; // 0x10
		::System::Threading::SemaphoreSlim* ReadSem; // 0x18
		::System::Net::Sockets::Socket_CachedEventArgs* _cachedTaskEventArgs; // 0x20
		::System::Threading::SemaphoreSlim* WriteSem; // 0x28
		::System::Net::Sockets::SafeSocketHandle* m_Handle; // 0x30
		::System::Int32 ID; // 0x38
		::System::Net::Sockets::SocketType socketType; // 0x3C
		::System::Net::Sockets::ProtocolType protocolType; // 0x40
		::System::Boolean is_blocking; // 0x44
		::System::Boolean is_listening; // 0x45
		::System::Boolean is_bound; // 0x46
		::System::Byte _padding0[0x1];
		::System::Int32 m_IntCleanedUp; // 0x48
		::System::Boolean useOverlappedIO; // 0x4C
		::System::Boolean connect_in_progress; // 0x4D
		::System::Boolean is_connected; // 0x4E
		::System::Boolean is_closed; // 0x4F
		::System::Int32 linger_timeout; // 0x50
		::System::Net::Sockets::AddressFamily addressFamily; // 0x54

		::System::Void _ctor(::System::Net::Sockets::AddressFamily A58DA45D038F01F4, ::System::Net::Sockets::SocketType F001312809ED3B48, ::System::Net::Sockets::ProtocolType F69AD40DF815A7BB, ::System::Net::Sockets::SafeSocketHandle* A12A93E4C03A8777)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::AddressFamily, ::System::Net::Sockets::SocketType, ::System::Net::Sockets::ProtocolType, ::System::Net::Sockets::SafeSocketHandle*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET__CTOR_OFFSET))(this, A58DA45D038F01F4, F001312809ED3B48, F69AD40DF815A7BB, A12A93E4C03A8777);
		}

		::System::Void _ctor_1(::System::Net::Sockets::AddressFamily F307D717FB7F1EF5, ::System::Net::Sockets::SocketType E63A512588F56BCD, ::System::Net::Sockets::ProtocolType A33862F703C497F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::AddressFamily, ::System::Net::Sockets::SocketType, ::System::Net::Sockets::ProtocolType))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET__CTOR_1_OFFSET))(this, F307D717FB7F1EF5, E63A512588F56BCD, A33862F703C497F3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET__CCTOR_OFFSET))();
		}

		::System::IAsyncResult* BeginConnect(::System::Net::IPAddress* EB1C54802FD3D52D, ::System::Int32 A8E875D4327C2026, ::System::AsyncCallback* AD5B58D7A646E5F8, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Net::IPAddress*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BEGINCONNECT_OFFSET))(this, EB1C54802FD3D52D, A8E875D4327C2026, AD5B58D7A646E5F8, E4A1E691C4AF0F81);
		}

		static ::System::Void InitializeSockets()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_INITIALIZESOCKETS_OFFSET))();
		}

		static ::System::Object* get_InternalSyncObject()
		{
			return ((::System::Object*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_INTERNALSYNCOBJECT_OFFSET))();
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_FINALIZE_OFFSET))(this);
		}

		static ::System::Int32 Send_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::PVOID B67E068D519759BF, ::System::Int32 A8641AFB2F850245, ::System::Net::Sockets::SocketFlags A7D557BFE69CBB13, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Int32(*)(::System::Net::Sockets::SafeSocketHandle*, ::PVOID, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET))(ED81FB9FD899285E, B67E068D519759BF, A8641AFB2F850245, A7D557BFE69CBB13, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		::System::Boolean CanTryAddressFamily(::System::Net::Sockets::AddressFamily A58DA45D038F01F4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::Sockets::AddressFamily))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_CANTRYADDRESSFAMILY_OFFSET))(this, A58DA45D038F01F4);
		}

		static ::System::Net::SocketAddress* LocalEndPoint_icall(::System::IntPtr F08C350449F3D966, ::System::Int32 A58DA45D038F01F4, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Net::SocketAddress*(*)(::System::IntPtr, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_LOCALENDPOINT_ICALL_OFFSET))(F08C350449F3D966, A58DA45D038F01F4, BF2D9C596B514F72);
		}

		static ::System::Void cancel_blocking_socket_operation(::System::Threading::Thread* B5C551B2FF81510F)
		{
			return ((::System::Void(*)(::System::Threading::Thread*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_CANCEL_BLOCKING_SOCKET_OPERATION_OFFSET))(B5C551B2FF81510F);
		}

		::System::IAsyncResult* BeginSend(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BEGINSEND_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Void set_SendBufferSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SET_SENDBUFFERSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::IAsyncResult* BeginReceive(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::Sockets::SocketError& A24737F408AC5048, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BEGINRECEIVE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD, A24737F408AC5048, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Void ThrowIfUdp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_THROWIFUDP_OFFSET))(this);
		}

		::System::Net::EndPoint* get_RemoteEndPoint()
		{
			return ((::System::Net::EndPoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_REMOTEENDPOINT_OFFSET))(this);
		}

		static ::System::Void CompleteSendReceive(::System::Net::Sockets::Socket* F26414C46C419C55, ::System::Net::Sockets::Socket_Int32TaskSocketAsyncEventArgs* F6D777CB7A75B540, ::System::Boolean F79AA15279582225)
		{
			return ((::System::Void(*)(::System::Net::Sockets::Socket*, ::System::Net::Sockets::Socket_Int32TaskSocketAsyncEventArgs*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_COMPLETESENDRECEIVE_OFFSET))(F26414C46C419C55, F6D777CB7A75B540, F79AA15279582225);
		}

		static ::System::Net::SocketAddress* RemoteEndPoint_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Int32 A58DA45D038F01F4, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Net::SocketAddress*(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_REMOTEENDPOINT_INTERNAL_OFFSET))(ED81FB9FD899285E, A58DA45D038F01F4, BF2D9C596B514F72);
		}

		::System::IAsyncResult* BeginReceive_1(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BEGINRECEIVE_1_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		static ::System::Void Listen_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Int32 F13E618611C63E6D, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_LISTEN_INTERNAL_OFFSET))(ED81FB9FD899285E, F13E618611C63E6D, BF2D9C596B514F72);
		}

		::System::Int32 EndSend(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ENDSEND_OFFSET))(this, FE405347B1F44810);
		}

		::System::Int32 ReceiveFrom(::System::Memory_1<::System::Byte> BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::EndPoint*& EE9DEC1176C03062, ::System::Net::Sockets::SocketError& A24737F408AC5048)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Memory_1<::System::Byte>, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::EndPoint*&, ::System::Net::Sockets::SocketError&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD, EE9DEC1176C03062, A24737F408AC5048);
		}

		static ::System::IntPtr Accept_icall(::System::IntPtr AE279AE1FFEBCFB9, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_ICALL_OFFSET))(AE279AE1FFEBCFB9, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		::System::Int32 Send(::System::ReadOnlySpan_1<::System::Byte> BB05D173188559F3, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::Sockets::SocketError& A24737F408AC5048)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET))(this, BB05D173188559F3, BD075D34B318F5FD, A24737F408AC5048);
		}

		static ::System::Void GetSocketOption_obj_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Net::Sockets::SocketOptionLevel B87F71C1D8C0A03E, ::System::Net::Sockets::SocketOptionName E72BDBB74FF9E4A2, ::System::Object*& A05FBCB673463EED, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::System::Object*&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OBJ_INTERNAL_OFFSET))(ED81FB9FD899285E, B87F71C1D8C0A03E, E72BDBB74FF9E4A2, A05FBCB673463EED, BF2D9C596B514F72);
		}

		static ::System::Void SetSocketOption_icall(::System::IntPtr F08C350449F3D966, ::System::Net::Sockets::SocketOptionLevel B87F71C1D8C0A03E, ::System::Net::Sockets::SocketOptionName E72BDBB74FF9E4A2, ::System::Object* A05FBCB673463EED, ::Il2CppArray<::System::Byte>* E32F3E90332D740B, ::System::Int32 BAD1EA955F314EDA, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::System::Object*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_ICALL_OFFSET))(F08C350449F3D966, B87F71C1D8C0A03E, E72BDBB74FF9E4A2, A05FBCB673463EED, E32F3E90332D740B, BAD1EA955F314EDA, BF2D9C596B514F72);
		}

		static ::System::Int32 Available_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Int32(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AVAILABLE_INTERNAL_OFFSET))(ED81FB9FD899285E, BF2D9C596B514F72);
		}

		::System::Object* GetSocketOption(::System::Net::Sockets::SocketOptionLevel F5C804D23F2485B2, ::System::Net::Sockets::SocketOptionName FCB53557D6829F57)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OFFSET))(this, F5C804D23F2485B2, FCB53557D6829F57);
		}

		::System::Threading::Tasks::Task* ConnectAsync(::System::Net::IPAddress* EB1C54802FD3D52D, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::IPAddress*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_CONNECTASYNC_OFFSET))(this, EB1C54802FD3D52D, A8E875D4327C2026);
		}

		static ::System::Boolean BeginMConnect(::System::Net::Sockets::SocketAsyncResult* F8A6901D335C0DFE)
		{
			return ((::System::Boolean(*)(::System::Net::Sockets::SocketAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BEGINMCONNECT_OFFSET))(F8A6901D335C0DFE);
		}

		::System::Void Connect(::System::Net::IPAddress* EB1C54802FD3D52D, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPAddress*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_CONNECT_OFFSET))(this, EB1C54802FD3D52D, A8E875D4327C2026);
		}

		::System::Void set_EnableBroadcast(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SET_ENABLEBROADCAST_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void Disconnect_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Boolean FF0689688B9279EB, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_INTERNAL_OFFSET))(ED81FB9FD899285E, FF0689688B9279EB, BF2D9C596B514F72);
		}

		static ::System::Int32 Receive_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::PVOID B67E068D519759BF, ::System::Int32 A8641AFB2F850245, ::System::Net::Sockets::SocketFlags A7D557BFE69CBB13, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Int32(*)(::System::Net::Sockets::SafeSocketHandle*, ::PVOID, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET))(ED81FB9FD899285E, B67E068D519759BF, A8641AFB2F850245, A7D557BFE69CBB13, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		::System::Void SetSocketOption(::System::Net::Sockets::SocketOptionLevel F5C804D23F2485B2, ::System::Net::Sockets::SocketOptionName FCB53557D6829F57, ::System::Boolean FE67E24567036A39)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_OFFSET))(this, F5C804D23F2485B2, FCB53557D6829F57, FE67E24567036A39);
		}

		static ::System::Int32 SendTo_icall(::System::IntPtr AE279AE1FFEBCFB9, ::PVOID BB05D173188559F3, ::System::Int32 A8641AFB2F850245, ::System::Net::Sockets::SocketFlags A7D557BFE69CBB13, ::System::Net::SocketAddress* A619E1F5D41D0F15, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::PVOID, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::SocketAddress*, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SENDTO_ICALL_OFFSET))(AE279AE1FFEBCFB9, BB05D173188559F3, A8641AFB2F850245, A7D557BFE69CBB13, A619E1F5D41D0F15, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		::System::Net::IPEndPoint* RemapIPEndPoint(::System::Net::IPEndPoint* ED98CF975E7FF3B0)
		{
			return ((::System::Net::IPEndPoint*(*)(::PVOID, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_REMAPIPENDPOINT_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Int32 Send_internal_1(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::PVOID BB05D173188559F3, ::System::Int32 A8641AFB2F850245, ::System::Net::Sockets::SocketFlags A7D557BFE69CBB13, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Int32(*)(::System::Net::Sockets::SafeSocketHandle*, ::PVOID, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_1_OFFSET))(ED81FB9FD899285E, BB05D173188559F3, A8641AFB2F850245, A7D557BFE69CBB13, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		::System::Void InternalShutdown(::System::Net::Sockets::SocketShutdown A1E0F6F4692E6EB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::SocketShutdown))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_INTERNALSHUTDOWN_OFFSET))(this, A1E0F6F4692E6EB1);
		}

		static ::System::Boolean get_OSSupportsIPv6()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_OSSUPPORTSIPV6_OFFSET))();
		}

		::System::Boolean get_IsBound()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_ISBOUND_OFFSET))(this);
		}

		static ::System::Boolean Poll_icall(::System::IntPtr F08C350449F3D966, ::System::Net::Sockets::SelectMode AD0883B4E44D676B, ::System::Int32 BF5A6931772DE230, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Net::Sockets::SelectMode, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_POLL_ICALL_OFFSET))(F08C350449F3D966, AD0883B4E44D676B, BF5A6931772DE230, BF2D9C596B514F72);
		}

		static ::System::Boolean IsProtocolSupported_internal(::System::Net::NetworkInformation::NetworkInterfaceComponent E5E99729EB9EAAC0)
		{
			return ((::System::Boolean(*)(::System::Net::NetworkInformation::NetworkInterfaceComponent))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ISPROTOCOLSUPPORTED_INTERNAL_OFFSET))(E5E99729EB9EAAC0);
		}

		::System::Int32 EndReceiveFrom_internal(::System::Net::Sockets::SocketAsyncResult* F8A6901D335C0DFE, ::System::Net::Sockets::SocketAsyncEventArgs* E926C80EBF14972B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Net::Sockets::SocketAsyncResult*, ::System::Net::Sockets::SocketAsyncEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVEFROM_INTERNAL_OFFSET))(this, F8A6901D335C0DFE, E926C80EBF14972B);
		}

		::System::Void SetSocketOption_1(::System::Net::Sockets::SocketOptionLevel F5C804D23F2485B2, ::System::Net::Sockets::SocketOptionName FCB53557D6829F57, ::System::Int32 FE67E24567036A39)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_1_OFFSET))(this, F5C804D23F2485B2, FCB53557D6829F57, FE67E24567036A39);
		}

		::System::Void set_ExclusiveAddressUse(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SET_EXCLUSIVEADDRESSUSE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ReceiveTimeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SET_RECEIVETIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::IAsyncResult* BeginSendTo(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::EndPoint* EE9DEC1176C03062, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::EndPoint*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BEGINSENDTO_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD, EE9DEC1176C03062, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		static ::System::Void SetSocketOption_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Net::Sockets::SocketOptionLevel B87F71C1D8C0A03E, ::System::Net::Sockets::SocketOptionName E72BDBB74FF9E4A2, ::System::Object* A05FBCB673463EED, ::Il2CppArray<::System::Byte>* E32F3E90332D740B, ::System::Int32 BAD1EA955F314EDA, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::System::Object*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_INTERNAL_OFFSET))(ED81FB9FD899285E, B87F71C1D8C0A03E, E72BDBB74FF9E4A2, A05FBCB673463EED, E32F3E90332D740B, BAD1EA955F314EDA, BF2D9C596B514F72);
		}

		::System::Int32 EndReceive(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVE_OFFSET))(this, FE405347B1F44810);
		}

		static ::System::IntPtr Socket_icall(::System::Net::Sockets::AddressFamily A58DA45D038F01F4, ::System::Net::Sockets::SocketType F001312809ED3B48, ::System::Net::Sockets::ProtocolType F69AD40DF815A7BB, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::IntPtr(*)(::System::Net::Sockets::AddressFamily, ::System::Net::Sockets::SocketType, ::System::Net::Sockets::ProtocolType, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SOCKET_ICALL_OFFSET))(A58DA45D038F01F4, F001312809ED3B48, F69AD40DF815A7BB, BF2D9C596B514F72);
		}

		static ::System::Int32 Send_array_icall(::System::IntPtr AE279AE1FFEBCFB9, ::PVOID B67E068D519759BF, ::System::Int32 A8641AFB2F850245, ::System::Net::Sockets::SocketFlags A7D557BFE69CBB13, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::PVOID, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SEND_ARRAY_ICALL_OFFSET))(AE279AE1FFEBCFB9, B67E068D519759BF, A8641AFB2F850245, A7D557BFE69CBB13, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		::System::Threading::Tasks::ValueTask SendAsyncForNetworkStream(::System::ReadOnlyMemory_1<::System::Byte> BB05D173188559F3, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::ValueTask(*)(::PVOID, ::System::ReadOnlyMemory_1<::System::Byte>, ::System::Net::Sockets::SocketFlags, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SENDASYNCFORNETWORKSTREAM_OFFSET))(this, BB05D173188559F3, BD075D34B318F5FD, F1DBA2B15F6F3AC5);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void SocketDefaults()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SOCKETDEFAULTS_OFFSET))(this);
		}

		::System::Void SetIPProtectionLevel(::System::Net::Sockets::IPProtectionLevel B87F71C1D8C0A03E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::IPProtectionLevel))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SETIPPROTECTIONLEVEL_OFFSET))(this, B87F71C1D8C0A03E);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_DISPOSE_1_OFFSET))(this);
		}

		::System::Int32 Send_1(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SEND_1_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD);
		}

		::System::Void InitSocketAsyncEventArgs(::System::Net::Sockets::SocketAsyncEventArgs* E0AE31CDB5AC59D6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81, ::System::Net::Sockets::SocketOperation AB15D141AA907F63)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::SocketAsyncEventArgs*, ::System::AsyncCallback*, ::System::Object*, ::System::Net::Sockets::SocketOperation))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_INITSOCKETASYNCEVENTARGS_OFFSET))(this, E0AE31CDB5AC59D6, B3D271288425E9AB, E4A1E691C4AF0F81, AB15D141AA907F63);
		}

		::System::Boolean AcceptAsync(::System::Net::Sockets::SocketAsyncEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::Sockets::SocketAsyncEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ACCEPTASYNC_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Int32 Send_2(::System::Collections::Generic::IList_1<::System::ArraySegment_1<::System::Byte>>* A639E2EDA71DDFDA, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::Sockets::SocketError& A24737F408AC5048)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::ArraySegment_1<::System::Byte>>*, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SEND_2_OFFSET))(this, A639E2EDA71DDFDA, BD075D34B318F5FD, A24737F408AC5048);
		}

		::System::Int32 Receive(::System::Span_1<::System::Byte> BB05D173188559F3, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::Sockets::SocketError& A24737F408AC5048)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::Byte>, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET))(this, BB05D173188559F3, BD075D34B318F5FD, A24737F408AC5048);
		}

		static ::System::Void Close_icall(::System::IntPtr F08C350449F3D966, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_CLOSE_ICALL_OFFSET))(F08C350449F3D966, BF2D9C596B514F72);
		}

		::System::Void ReturnSocketAsyncEventArgs(::System::Object* F6D777CB7A75B540)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RETURNSOCKETASYNCEVENTARGS_OFFSET))(this, F6D777CB7A75B540);
		}

		::System::Void ThrowIfBufferOutOfRange(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_THROWIFBUFFEROUTOFRANGE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		static ::System::Net::Sockets::SafeSocketHandle* Accept_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Net::Sockets::SafeSocketHandle*(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_INTERNAL_OFFSET))(ED81FB9FD899285E, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		::System::Boolean get_Blocking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_BLOCKING_OFFSET))(this);
		}

		::System::Int32 ReceiveFrom_1(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::EndPoint*& EE9DEC1176C03062, ::System::Net::Sockets::SocketError& A24737F408AC5048)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::EndPoint*&, ::System::Net::Sockets::SocketError&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_1_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD, EE9DEC1176C03062, A24737F408AC5048);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReceiveAsyncApm(::System::Memory_1<::System::Byte> BB05D173188559F3, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::System::Memory_1<::System::Byte>, ::System::Net::Sockets::SocketFlags))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEASYNCAPM_OFFSET))(this, BB05D173188559F3, BD075D34B318F5FD);
		}

		::System::Int32 Receive_1(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_1_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD);
		}

		::System::Int32 EndSendTo(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ENDSENDTO_OFFSET))(this, FE405347B1F44810);
		}

		::System::IAsyncResult* BeginConnect_1(::System::String* A7E857C37D346160, ::System::Int32 A8E875D4327C2026, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BEGINCONNECT_1_OFFSET))(this, A7E857C37D346160, A8E875D4327C2026, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Net::Sockets::SocketAsyncOperation SocketOperationToSocketAsyncOperation(::System::Net::Sockets::SocketOperation E6B49DF44A8CE329)
		{
			return ((::System::Net::Sockets::SocketAsyncOperation(*)(::PVOID, ::System::Net::Sockets::SocketOperation))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SOCKETOPERATIONTOSOCKETASYNCOPERATION_OFFSET))(this, E6B49DF44A8CE329);
		}

		::System::Void set_Blocking(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SET_BLOCKING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Connect_1(::System::String* A7E857C37D346160, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_CONNECT_1_OFFSET))(this, A7E857C37D346160, A8E875D4327C2026);
		}

		::System::IntPtr get_Handle()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_HANDLE_OFFSET))(this);
		}

		::System::Int32 IOControl(::System::Int32 E18A086256B2B735, ::Il2CppArray<::System::Byte>* B557E1FEACFEA55B, ::Il2CppArray<::System::Byte>* FE01302B7F77A226)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_OFFSET))(this, E18A086256B2B735, B557E1FEACFEA55B, FE01302B7F77A226);
		}

		::System::IAsyncResult* BeginAccept(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BEGINACCEPT_OFFSET))(this, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Boolean SendAsync(::System::Net::Sockets::SocketAsyncEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::Sockets::SocketAsyncEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SENDASYNC_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean get_CleanedUp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_CLEANEDUP_OFFSET))(this);
		}

		::System::Void Bind(::System::Net::EndPoint* E8E2C635F007245F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::EndPoint*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BIND_OFFSET))(this, E8E2C635F007245F);
		}

		static ::System::Void Shutdown_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Net::Sockets::SocketShutdown A1E0F6F4692E6EB1, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::SocketShutdown, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_INTERNAL_OFFSET))(ED81FB9FD899285E, A1E0F6F4692E6EB1, BF2D9C596B514F72);
		}

		::System::Int32 EndSend_1(::System::IAsyncResult* FE405347B1F44810, ::System::Net::Sockets::SocketError& A24737F408AC5048)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*, ::System::Net::Sockets::SocketError&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ENDSEND_1_OFFSET))(this, FE405347B1F44810, A24737F408AC5048);
		}

		static ::System::Void Shutdown_icall(::System::IntPtr F08C350449F3D966, ::System::Net::Sockets::SocketShutdown A1E0F6F4692E6EB1, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Net::Sockets::SocketShutdown, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_ICALL_OFFSET))(F08C350449F3D966, A1E0F6F4692E6EB1, BF2D9C596B514F72);
		}

		static ::System::Net::SocketAddress* RemoteEndPoint_icall(::System::IntPtr F08C350449F3D966, ::System::Int32 A58DA45D038F01F4, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Net::SocketAddress*(*)(::System::IntPtr, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_REMOTEENDPOINT_ICALL_OFFSET))(F08C350449F3D966, A58DA45D038F01F4, BF2D9C596B514F72);
		}

		::System::Void ReturnSocketAsyncEventArgs_1(::System::Net::Sockets::Socket_Int32TaskSocketAsyncEventArgs* F6D777CB7A75B540, ::System::Boolean F79AA15279582225)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::Socket_Int32TaskSocketAsyncEventArgs*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RETURNSOCKETASYNCEVENTARGS_1_OFFSET))(this, F6D777CB7A75B540, F79AA15279582225);
		}

		::System::Net::Sockets::AddressFamily get_AddressFamily()
		{
			return ((::System::Net::Sockets::AddressFamily(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_ADDRESSFAMILY_OFFSET))(this);
		}

		::System::Int32 ReceiveFrom_2(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::EndPoint*& EE9DEC1176C03062)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::EndPoint*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_2_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD, EE9DEC1176C03062);
		}

		static ::System::Int32 Send_icall(::System::IntPtr AE279AE1FFEBCFB9, ::PVOID BB05D173188559F3, ::System::Int32 A8641AFB2F850245, ::System::Net::Sockets::SocketFlags A7D557BFE69CBB13, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::PVOID, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SEND_ICALL_OFFSET))(AE279AE1FFEBCFB9, BB05D173188559F3, A8641AFB2F850245, A7D557BFE69CBB13, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		::System::Void Shutdown(::System::Net::Sockets::SocketShutdown A1E0F6F4692E6EB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::SocketShutdown))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_OFFSET))(this, A1E0F6F4692E6EB1);
		}

		static ::System::Void BeginSendToCallback(::System::Net::Sockets::SocketAsyncResult* F8A6901D335C0DFE, ::System::Int32 FE14E953FE59B26C)
		{
			return ((::System::Void(*)(::System::Net::Sockets::SocketAsyncResult*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BEGINSENDTOCALLBACK_OFFSET))(F8A6901D335C0DFE, FE14E953FE59B26C);
		}

		static ::System::Void Blocking_icall(::System::IntPtr F08C350449F3D966, ::System::Boolean F4CE6AF6A840A203, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BLOCKING_ICALL_OFFSET))(F08C350449F3D966, F4CE6AF6A840A203, BF2D9C596B514F72);
		}

		::System::Void Connect_2(::System::Net::EndPoint* EE9DEC1176C03062)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::EndPoint*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_CONNECT_2_OFFSET))(this, EE9DEC1176C03062);
		}

		::System::Net::EndPoint* get_LocalEndPoint()
		{
			return ((::System::Net::EndPoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_LOCALENDPOINT_OFFSET))(this);
		}

		::System::Void set_SendTimeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SET_SENDTIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 Receive_internal_1(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::PVOID BB05D173188559F3, ::System::Int32 A8641AFB2F850245, ::System::Net::Sockets::SocketFlags A7D557BFE69CBB13, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Int32(*)(::System::Net::Sockets::SafeSocketHandle*, ::PVOID, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_1_OFFSET))(ED81FB9FD899285E, BB05D173188559F3, A8641AFB2F850245, A7D557BFE69CBB13, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		static ::System::Void Connect_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Net::SocketAddress* A619E1F5D41D0F15, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Void(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::SocketAddress*, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_CONNECT_INTERNAL_OFFSET))(ED81FB9FD899285E, A619E1F5D41D0F15, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		::System::Void ThrowIfBufferNull(::Il2CppArray<::System::Byte>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_THROWIFBUFFERNULL_OFFSET))(this, BB05D173188559F3);
		}

		::System::Void Connect_3(::Il2CppArray<::System::Net::IPAddress*>* FC29993134FCA100, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Net::IPAddress*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_CONNECT_3_OFFSET))(this, FC29993134FCA100, A8E875D4327C2026);
		}

		static ::System::Int32 get_FamilyHint()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_FAMILYHINT_OFFSET))();
		}

		::System::Net::Sockets::Socket* EndAccept(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Net::Sockets::Socket*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ENDACCEPT_OFFSET))(this, FE405347B1F44810);
		}

		static ::System::Net::SocketAddress* LocalEndPoint_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Int32 A58DA45D038F01F4, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Net::SocketAddress*(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_LOCALENDPOINT_INTERNAL_OFFSET))(ED81FB9FD899285E, A58DA45D038F01F4, BF2D9C596B514F72);
		}

		static ::System::Int32 SendTo_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::PVOID BB05D173188559F3, ::System::Int32 A8641AFB2F850245, ::System::Net::Sockets::SocketFlags A7D557BFE69CBB13, ::System::Net::SocketAddress* A619E1F5D41D0F15, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Int32(*)(::System::Net::Sockets::SafeSocketHandle*, ::PVOID, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::SocketAddress*, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SENDTO_INTERNAL_OFFSET))(ED81FB9FD899285E, BB05D173188559F3, A8641AFB2F850245, A7D557BFE69CBB13, A619E1F5D41D0F15, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		static ::System::Boolean BeginSConnect(::System::Net::Sockets::SocketAsyncResult* F8A6901D335C0DFE)
		{
			return ((::System::Boolean(*)(::System::Net::Sockets::SocketAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BEGINSCONNECT_OFFSET))(F8A6901D335C0DFE);
		}

		::System::Int32 Receive_2(::System::Memory_1<::System::Byte> BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::Sockets::SocketError& A24737F408AC5048)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Memory_1<::System::Byte>, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_2_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD, A24737F408AC5048);
		}

		static ::System::Void Bind_icall(::System::IntPtr AE279AE1FFEBCFB9, ::System::Net::SocketAddress* A619E1F5D41D0F15, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Net::SocketAddress*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BIND_ICALL_OFFSET))(AE279AE1FFEBCFB9, A619E1F5D41D0F15, BF2D9C596B514F72);
		}

		::System::Int32 Send_3(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::Sockets::SocketError& A24737F408AC5048)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SEND_3_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD, A24737F408AC5048);
		}

		::System::Int32 SendTo(::System::Memory_1<::System::Byte> BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::EndPoint* EE9DEC1176C03062)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Memory_1<::System::Byte>, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::EndPoint*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SENDTO_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD, EE9DEC1176C03062);
		}

		static ::System::Void GetSocketOption_obj_icall(::System::IntPtr F08C350449F3D966, ::System::Net::Sockets::SocketOptionLevel B87F71C1D8C0A03E, ::System::Net::Sockets::SocketOptionName E72BDBB74FF9E4A2, ::System::Object*& A05FBCB673463EED, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::System::Object*&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OBJ_ICALL_OFFSET))(F08C350449F3D966, B87F71C1D8C0A03E, E72BDBB74FF9E4A2, A05FBCB673463EED, BF2D9C596B514F72);
		}

		::System::Void set_ReceiveBufferSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SET_RECEIVEBUFFERSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 ReceiveFrom_3(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Net::EndPoint*& EE9DEC1176C03062)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Net::EndPoint*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_3_OFFSET))(this, BB05D173188559F3, EE9DEC1176C03062);
		}

		::System::Void Listen(::System::Int32 F13E618611C63E6D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_LISTEN_OFFSET))(this, F13E618611C63E6D);
		}

		static ::System::Boolean IsProtocolSupported(::System::Net::NetworkInformation::NetworkInterfaceComponent E5E99729EB9EAAC0)
		{
			return ((::System::Boolean(*)(::System::Net::NetworkInformation::NetworkInterfaceComponent))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ISPROTOCOLSUPPORTED_OFFSET))(E5E99729EB9EAAC0);
		}

		::System::Net::Sockets::ProtocolType get_ProtocolType()
		{
			return ((::System::Net::Sockets::ProtocolType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_PROTOCOLTYPE_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_CLOSE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginConnect_2(::System::Net::EndPoint* EE9DEC1176C03062, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Net::EndPoint*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BEGINCONNECT_2_OFFSET))(this, EE9DEC1176C03062, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		static ::System::Boolean get_OSSupportsIPv4()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_OSSUPPORTSIPV4_OFFSET))();
		}

		::System::Net::Sockets::SocketType get_SocketType()
		{
			return ((::System::Net::Sockets::SocketType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_SOCKETTYPE_OFFSET))(this);
		}

		::System::Void set_NoDelay(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SET_NODELAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Ttl(::System::Int16 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SET_TTL_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void Bind_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Net::SocketAddress* A619E1F5D41D0F15, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::SocketAddress*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BIND_INTERNAL_OFFSET))(ED81FB9FD899285E, A619E1F5D41D0F15, BF2D9C596B514F72);
		}

		::System::Boolean get_Connected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_CONNECTED_OFFSET))(this);
		}

		::System::Int32 Receive_3(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::Sockets::SocketError& A24737F408AC5048)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_3_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD, A24737F408AC5048);
		}

		::System::Void EndDisconnect(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ENDDISCONNECT_OFFSET))(this, FE405347B1F44810);
		}

		static ::System::Void Blocking_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Boolean F4CE6AF6A840A203, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BLOCKING_INTERNAL_OFFSET))(ED81FB9FD899285E, F4CE6AF6A840A203, BF2D9C596B514F72);
		}

		::System::Boolean ReceiveAsync(::System::Net::Sockets::SocketAsyncEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::Sockets::SocketAsyncEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEASYNC_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		static ::System::Int32 Receive_icall(::System::IntPtr AE279AE1FFEBCFB9, ::PVOID BB05D173188559F3, ::System::Int32 A8641AFB2F850245, ::System::Net::Sockets::SocketFlags A7D557BFE69CBB13, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::PVOID, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_ICALL_OFFSET))(AE279AE1FFEBCFB9, BB05D173188559F3, A8641AFB2F850245, A7D557BFE69CBB13, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		::System::Void Close_1(::System::Int32 BF5A6931772DE230)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_CLOSE_1_OFFSET))(this, BF5A6931772DE230);
		}

		static ::System::Int32 Available_icall(::System::IntPtr F08C350449F3D966, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AVAILABLE_ICALL_OFFSET))(F08C350449F3D966, BF2D9C596B514F72);
		}

		::System::Void Accept(::System::Net::Sockets::Socket* F2687B4510EEE382)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::Socket*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_OFFSET))(this, F2687B4510EEE382);
		}

		static ::System::Int32 Receive_array_icall(::System::IntPtr AE279AE1FFEBCFB9, ::PVOID B67E068D519759BF, ::System::Int32 A8641AFB2F850245, ::System::Net::Sockets::SocketFlags A7D557BFE69CBB13, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::PVOID, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_ARRAY_ICALL_OFFSET))(AE279AE1FFEBCFB9, B67E068D519759BF, A8641AFB2F850245, A7D557BFE69CBB13, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		::System::Net::Sockets::Socket* EndAccept_1(::Il2CppArray<::System::Byte>*& BB05D173188559F3, ::System::Int32& E364464FB7FFB590, ::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Net::Sockets::Socket*(*)(::PVOID, ::Il2CppArray<::System::Byte>*&, ::System::Int32&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ENDACCEPT_1_OFFSET))(this, BB05D173188559F3, E364464FB7FFB590, FE405347B1F44810);
		}

		::System::Net::Sockets::Socket* Accept_1()
		{
			return ((::System::Net::Sockets::Socket*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_1_OFFSET))(this);
		}

		static ::System::Int32 ReceiveFrom_icall(::System::IntPtr AE279AE1FFEBCFB9, ::PVOID BB05D173188559F3, ::System::Int32 A8641AFB2F850245, ::System::Net::Sockets::SocketFlags A7D557BFE69CBB13, ::System::Net::SocketAddress*& B2CB30A87E8EC3B5, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::PVOID, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::SocketAddress*&, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_ICALL_OFFSET))(AE279AE1FFEBCFB9, BB05D173188559F3, A8641AFB2F850245, A7D557BFE69CBB13, B2CB30A87E8EC3B5, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		::System::Boolean Poll(::System::Int32 EC515375A7EEDB47, ::System::Net::Sockets::SelectMode AD0883B4E44D676B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Net::Sockets::SelectMode))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_POLL_OFFSET))(this, EC515375A7EEDB47, AD0883B4E44D676B);
		}

		static ::System::Int32 IOControl_icall(::System::IntPtr AE279AE1FFEBCFB9, ::System::Int32 A482F68CA4AF2EE5, ::Il2CppArray<::System::Byte>* ED98CF975E7FF3B0, ::Il2CppArray<::System::Byte>* F846B53F2831829D, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_ICALL_OFFSET))(AE279AE1FFEBCFB9, A482F68CA4AF2EE5, ED98CF975E7FF3B0, F846B53F2831829D, BF2D9C596B514F72);
		}

		static ::System::Void Listen_icall(::System::IntPtr AE279AE1FFEBCFB9, ::System::Int32 F13E618611C63E6D, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_LISTEN_ICALL_OFFSET))(AE279AE1FFEBCFB9, F13E618611C63E6D, BF2D9C596B514F72);
		}

		::System::Int32 get_Available()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_AVAILABLE_OFFSET))(this);
		}

		::System::Threading::Tasks::ValueTask_1<::System::Int32> ReceiveAsync_1(::System::Memory_1<::System::Byte> BB05D173188559F3, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Boolean F92B21324417F133, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::ValueTask_1<::System::Int32>(*)(::PVOID, ::System::Memory_1<::System::Byte>, ::System::Net::Sockets::SocketFlags, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEASYNC_1_OFFSET))(this, BB05D173188559F3, BD075D34B318F5FD, F92B21324417F133, F1DBA2B15F6F3AC5);
		}

		::System::Int32 Receive_4(::System::Collections::Generic::IList_1<::System::ArraySegment_1<::System::Byte>>* A639E2EDA71DDFDA, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::Sockets::SocketError& A24737F408AC5048)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::ArraySegment_1<::System::Byte>>*, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_4_OFFSET))(this, A639E2EDA71DDFDA, BD075D34B318F5FD, A24737F408AC5048);
		}

		::System::Void set_DontFragment(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SET_DONTFRAGMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 Send_4(::System::Collections::Generic::IList_1<::System::ArraySegment_1<::System::Byte>>* A639E2EDA71DDFDA, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::ArraySegment_1<::System::Byte>>*, ::System::Net::Sockets::SocketFlags))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SEND_4_OFFSET))(this, A639E2EDA71DDFDA, BD075D34B318F5FD);
		}

		::System::Void QueueIOSelectorJob(::System::Threading::SemaphoreSlim* E7DD3405F83CF485, ::System::IntPtr E60C781D5FF2FD9B, ::System::IOSelectorJob* F879317972E7450D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::SemaphoreSlim*, ::System::IntPtr, ::System::IOSelectorJob*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_QUEUEIOSELECTORJOB_OFFSET))(this, E7DD3405F83CF485, E60C781D5FF2FD9B, F879317972E7450D);
		}

		static ::System::Boolean Poll_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Net::Sockets::SelectMode AD0883B4E44D676B, ::System::Int32 BF5A6931772DE230, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::SelectMode, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_POLL_INTERNAL_OFFSET))(ED81FB9FD899285E, AD0883B4E44D676B, BF5A6931772DE230, BF2D9C596B514F72);
		}

		::System::Void Linger(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_LINGER_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Int16 get_Ttl()
		{
			return ((::System::Int16(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_TTL_OFFSET))(this);
		}

		::System::Void EndConnect(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ENDCONNECT_OFFSET))(this, FE405347B1F44810);
		}

		::System::Int32 SendTo_1(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::EndPoint* EE9DEC1176C03062)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::EndPoint*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SENDTO_1_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD, EE9DEC1176C03062);
		}

		::System::Int32 Receive_5(::System::Collections::Generic::IList_1<::System::ArraySegment_1<::System::Byte>>* A639E2EDA71DDFDA, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::ArraySegment_1<::System::Byte>>*, ::System::Net::Sockets::SocketFlags))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_5_OFFSET))(this, A639E2EDA71DDFDA, BD075D34B318F5FD);
		}

		static ::System::Int32 ReceiveFrom_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::PVOID BB05D173188559F3, ::System::Int32 A8641AFB2F850245, ::System::Net::Sockets::SocketFlags A7D557BFE69CBB13, ::System::Net::SocketAddress*& B2CB30A87E8EC3B5, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Int32(*)(::System::Net::Sockets::SafeSocketHandle*, ::PVOID, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::SocketAddress*&, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_INTERNAL_OFFSET))(ED81FB9FD899285E, BB05D173188559F3, A8641AFB2F850245, A7D557BFE69CBB13, B2CB30A87E8EC3B5, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		static ::System::Void Connect_icall(::System::IntPtr AE279AE1FFEBCFB9, ::System::Net::SocketAddress* A619E1F5D41D0F15, ::System::Int32& BF2D9C596B514F72, ::System::Boolean AA83DB771507F8DC)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Net::SocketAddress*, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_CONNECT_ICALL_OFFSET))(AE279AE1FFEBCFB9, A619E1F5D41D0F15, BF2D9C596B514F72, AA83DB771507F8DC);
		}

		static ::System::Void CompleteAccept(::System::Net::Sockets::Socket* F26414C46C419C55, ::System::Object* F6D777CB7A75B540)
		{
			return ((::System::Void(*)(::System::Net::Sockets::Socket*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_COMPLETEACCEPT_OFFSET))(F26414C46C419C55, F6D777CB7A75B540);
		}

		::System::Void Disconnect(::System::Boolean FB86D3CEE3C175E8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_OFFSET))(this, FB86D3CEE3C175E8);
		}

		::System::Int32 EndReceive_1(::System::IAsyncResult* FE405347B1F44810, ::System::Net::Sockets::SocketError& A24737F408AC5048)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*, ::System::Net::Sockets::SocketError&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVE_1_OFFSET))(this, FE405347B1F44810, A24737F408AC5048);
		}

		static ::System::Void BeginSendCallback(::System::Net::Sockets::SocketAsyncResult* F8A6901D335C0DFE, ::System::Int32 FE14E953FE59B26C)
		{
			return ((::System::Void(*)(::System::Net::Sockets::SocketAsyncResult*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BEGINSENDCALLBACK_OFFSET))(F8A6901D335C0DFE, FE14E953FE59B26C);
		}

		::System::Net::Sockets::SocketAsyncResult* ValidateEndIAsyncResult(::System::IAsyncResult* E926C80EBF14972B, ::System::String* F68944EED7D71C0F, ::System::String* AF4343B741D41BCD)
		{
			return ((::System::Net::Sockets::SocketAsyncResult*(*)(::PVOID, ::System::IAsyncResult*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_VALIDATEENDIASYNCRESULT_OFFSET))(this, E926C80EBF14972B, F68944EED7D71C0F, AF4343B741D41BCD);
		}

		::System::Int32 IOControl_1(::System::Net::Sockets::IOControlCode E18A086256B2B735, ::Il2CppArray<::System::Byte>* B557E1FEACFEA55B, ::Il2CppArray<::System::Byte>* FE01302B7F77A226)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Net::Sockets::IOControlCode, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_1_OFFSET))(this, E18A086256B2B735, B557E1FEACFEA55B, FE01302B7F77A226);
		}

		::System::Void ThrowIfDisposedAndClosed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_THROWIFDISPOSEDANDCLOSED_OFFSET))(this);
		}

		static ::System::Exception* GetException(::System::Net::Sockets::SocketError BF2D9C596B514F72, ::System::Boolean F2816F88594FDB01)
		{
			return ((::System::Exception*(*)(::System::Net::Sockets::SocketError, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GETEXCEPTION_OFFSET))(BF2D9C596B514F72, F2816F88594FDB01);
		}

		static ::System::Void Disconnect_icall(::System::IntPtr AE279AE1FFEBCFB9, ::System::Boolean FF0689688B9279EB, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_ICALL_OFFSET))(AE279AE1FFEBCFB9, FF0689688B9279EB, BF2D9C596B514F72);
		}

		::System::Boolean get_DualMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_DUALMODE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginSend_1(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD, ::System::Net::Sockets::SocketError& A24737F408AC5048, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_BEGINSEND_1_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BD075D34B318F5FD, A24737F408AC5048, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Void set_DualMode(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SET_DUALMODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 IOControl_internal(::System::Net::Sockets::SafeSocketHandle* ED81FB9FD899285E, ::System::Int32 A482F68CA4AF2EE5, ::Il2CppArray<::System::Byte>* ED98CF975E7FF3B0, ::Il2CppArray<::System::Byte>* F846B53F2831829D, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Int32(*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_INTERNAL_OFFSET))(ED81FB9FD899285E, A482F68CA4AF2EE5, ED98CF975E7FF3B0, F846B53F2831829D, BF2D9C596B514F72);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* SendAsyncApm(::System::ReadOnlyMemory_1<::System::Byte> BB05D173188559F3, ::System::Net::Sockets::SocketFlags BD075D34B318F5FD)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::System::ReadOnlyMemory_1<::System::Byte>, ::System::Net::Sockets::SocketFlags))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SENDASYNCAPM_OFFSET))(this, BB05D173188559F3, BD075D34B318F5FD);
		}

		::System::Void SetSocketOption_2(::System::Net::Sockets::SocketOptionLevel F5C804D23F2485B2, ::System::Net::Sockets::SocketOptionName FCB53557D6829F57, ::System::Int32 FE67E24567036A39, ::System::Boolean E0E68C1337FEBD53)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_2_OFFSET))(this, F5C804D23F2485B2, FCB53557D6829F57, FE67E24567036A39, E0E68C1337FEBD53);
		}

		::System::Boolean get_IsDualMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_GET_ISDUALMODE_OFFSET))(this);
		}
	};
}
