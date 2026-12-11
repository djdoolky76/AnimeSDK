#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Sockets/SocketError.h"
#include "unitysdk/System/Net/Sockets/SocketFlags.h"
#include "unitysdk/System/Net/Sockets/SocketOperation.h"
#include "unitysdk/System/ArraySegment_1.h"
#include "unitysdk/System/IOAsyncResult.h"
#include "unitysdk/System/Memory_1.h"

namespace System { class AsyncCallback; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Net { class EndPoint; }
namespace System::Net { class IPAddress; }
namespace System::Net::Sockets { class Socket; }

#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_CHECKIFTHROWDELAYEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14AADE90)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETEDISPOSED_OFFSET UNITYSDK_OFFSET(0x14AADE60)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_1_OFFSET UNITYSDK_OFFSET(0x14AADBD0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_2_OFFSET UNITYSDK_OFFSET(0x14AADE50)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_3_OFFSET UNITYSDK_OFFSET(0x14AADE70)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_4_OFFSET UNITYSDK_OFFSET(0x14AADF10)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_5_OFFSET UNITYSDK_OFFSET(0x14AADF20)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_6_OFFSET UNITYSDK_OFFSET(0x14AADF30)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET UNITYSDK_OFFSET(0x14AADBC0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_GET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0x14AADE10)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14AADB70)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_INIT_OFFSET UNITYSDK_OFFSET(0x14AADAC0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14AADBB0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x14AADB80)

namespace System::Net::Sockets
{
	inline static constexpr unsigned int SocketAsyncResult_TypeDefinitionIndex = 50422;

	class SocketAsyncResult : public ::System::IOAsyncResult
	{
	public:
		::System::Net::Sockets::Socket* socket; // 0x30
		::System::Net::Sockets::SocketOperation operation; // 0x38
		::System::Byte _padding0[0x4];
		::System::Exception* DelayedException; // 0x40
		::System::Net::EndPoint* EndPoint; // 0x48
		::System::Memory_1<::System::Byte> Buffer; // 0x50
		::System::Byte _padding1[0x8];
		::System::Int32 Offset; // 0x60
		::System::Int32 Size; // 0x64
		::System::Net::Sockets::SocketFlags SockFlags; // 0x68
		::System::Byte _padding2[0x4];
		::System::Net::Sockets::Socket* AcceptSocket; // 0x70
		::Il2CppArray<::System::Net::IPAddress*>* Addresses; // 0x78
		::System::Int32 Port; // 0x80
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::IList_1<::System::ArraySegment_1<::System::Byte>>* Buffers; // 0x88
		::System::Boolean ReuseSocket; // 0x90
		::System::Byte _padding4[0x3];
		::System::Int32 CurrentAddress; // 0x94
		::System::Net::Sockets::Socket* AcceptedSocket; // 0x98
		::System::Int32 Total; // 0xA0
		::System::Int32 error; // 0xA4
		::System::Int32 EndCalled; // 0xA8

		::System::Void _ctor(::System::Net::Sockets::Socket* F08C350449F3D966, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81, ::System::Net::Sockets::SocketOperation AB15D141AA907F63)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::Socket*, ::System::AsyncCallback*, ::System::Object*, ::System::Net::Sockets::SocketOperation))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT__CTOR_OFFSET))(this, F08C350449F3D966, B3D271288425E9AB, E4A1E691C4AF0F81, AB15D141AA907F63);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT__CTOR_1_OFFSET))(this);
		}

		::System::Void Init(::System::Net::Sockets::Socket* F08C350449F3D966, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81, ::System::Net::Sockets::SocketOperation AB15D141AA907F63)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::Socket*, ::System::AsyncCallback*, ::System::Object*, ::System::Net::Sockets::SocketOperation))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_INIT_OFFSET))(this, F08C350449F3D966, B3D271288425E9AB, E4A1E691C4AF0F81, AB15D141AA907F63);
		}

		::System::IntPtr get_Handle()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_GET_HANDLE_OFFSET))(this);
		}

		::System::Void Complete(::System::Boolean BC3B3CCAF5139B77)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET))(this, BC3B3CCAF5139B77);
		}

		::System::Void Complete_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_1_OFFSET))(this);
		}

		::System::Net::Sockets::SocketError get_ErrorCode()
		{
			return ((::System::Net::Sockets::SocketError(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_GET_ERRORCODE_OFFSET))(this);
		}

		::System::Void Complete_2(::System::Int32 EE7D43BC5EA4C344)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_2_OFFSET))(this, EE7D43BC5EA4C344);
		}

		::System::Void CompleteDisposed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETEDISPOSED_OFFSET))(this);
		}

		::System::Void Complete_3(::System::Net::Sockets::Socket* F26414C46C419C55, ::System::Int32 EE7D43BC5EA4C344)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::Socket*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_3_OFFSET))(this, F26414C46C419C55, EE7D43BC5EA4C344);
		}

		::System::Void CheckIfThrowDelayedException()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_CHECKIFTHROWDELAYEDEXCEPTION_OFFSET))(this);
		}

		::System::Void Complete_4(::System::Exception* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_4_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void Complete_5(::System::Net::Sockets::Socket* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::Socket*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_5_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void Complete_6(::System::Exception* E0AE31CDB5AC59D6, ::System::Boolean BC3B3CCAF5139B77)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_6_OFFSET))(this, E0AE31CDB5AC59D6, BC3B3CCAF5139B77);
		}
	};
}
