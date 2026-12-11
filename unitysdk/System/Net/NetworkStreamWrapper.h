#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/IO/Stream.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Net { class IPAddress; }
namespace System::Net::Sockets { class NetworkStream; }
namespace System::Net::Sockets { class Socket; }
namespace System::Net::Sockets { class TcpClient; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_NETWORKSTREAMWRAPPER_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x14AE90F0)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_BEGINWRITE_OFFSET UNITYSDK_OFFSET(0x14AE92C0)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_CLOSESOCKET_OFFSET UNITYSDK_OFFSET(0x14AE93B0)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_CLOSE_OFFSET UNITYSDK_OFFSET(0x14AE9000)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14AE9690)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_ENDREAD_OFFSET UNITYSDK_OFFSET(0x14AE9340)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_ENDWRITE_OFFSET UNITYSDK_OFFSET(0x14AE9510)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_FLUSHASYNC_OFFSET UNITYSDK_OFFSET(0x14AE91D0)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_FLUSH_OFFSET UNITYSDK_OFFSET(0x14AE9170)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x14AE94E0)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0x14AE8FD0)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_CANTIMEOUT_OFFSET UNITYSDK_OFFSET(0x14AE95A0)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x14AE9540)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x14AE9660)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_NETWORKSTREAM_OFFSET UNITYSDK_OFFSET(0x14AE9400)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x14AE9630)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x14AE9290)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_SERVERADDRESS_OFFSET UNITYSDK_OFFSET(0x14AE9450)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_SOCKET_OFFSET UNITYSDK_OFFSET(0x14AE94C0)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_USINGSECURESTREAM_OFFSET UNITYSDK_OFFSET(0x14AE9230)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x14AE9140)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_READASYNC_OFFSET UNITYSDK_OFFSET(0x14AE9410)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_READ_OFFSET UNITYSDK_OFFSET(0x14AE9570)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_SEEK_OFFSET UNITYSDK_OFFSET(0x14AE9730)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x14AE97B0)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_SETSOCKETTIMEOUTOPTION_OFFSET UNITYSDK_OFFSET(0x14AE95D0)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_SET_NETWORKSTREAM_OFFSET UNITYSDK_OFFSET(0x14AE97E0)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x14AE91A0)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_SET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x14AE9200)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_SET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x14AE9310)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0x14AE9370)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER_WRITE_OFFSET UNITYSDK_OFFSET(0x14AE90C0)
#define SYSTEM_NET_NETWORKSTREAMWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE9760)

namespace System::Net
{
	inline static constexpr unsigned int NetworkStreamWrapper_TypeDefinitionIndex = 50561;

	class NetworkStreamWrapper : public ::System::IO::Stream
	{
	public:
		::System::Net::Sockets::NetworkStream* _networkStream; // 0x28
		::System::Net::Sockets::TcpClient* _client; // 0x30

		::System::Void _ctor(::System::Net::Sockets::TcpClient* BE7004F1B335E218)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER__CTOR_OFFSET))(this, BE7004F1B335E218);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_CANSEEK_OFFSET))(this);
		}

		::System::Void Close(::System::Int32 BF5A6931772DE230)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_CLOSE_OFFSET))(this, BF5A6931772DE230);
		}

		::System::Void Write(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_WRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_BEGINREAD_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Int32 get_WriteTimeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_WRITETIMEOUT_OFFSET))(this);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_FLUSH_OFFSET))(this);
		}

		::System::Void set_Position(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task* FlushAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_FLUSHASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Void set_ReadTimeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_SET_READTIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UsingSecureStream()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_USINGSECURESTREAM_OFFSET))(this);
		}

		::System::Int32 get_ReadTimeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_READTIMEOUT_OFFSET))(this);
		}

		::System::IAsyncResult* BeginWrite(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_BEGINWRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Void set_WriteTimeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_SET_WRITETIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 EndRead(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_ENDREAD_OFFSET))(this, FE405347B1F44810);
		}

		::System::Threading::Tasks::Task* WriteAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_WRITEASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Void CloseSocket()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_CLOSESOCKET_OFFSET))(this);
		}

		::System::Net::Sockets::NetworkStream* get_NetworkStream()
		{
			return ((::System::Net::Sockets::NetworkStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_NETWORKSTREAM_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Net::IPAddress* get_ServerAddress()
		{
			return ((::System::Net::IPAddress*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_SERVERADDRESS_OFFSET))(this);
		}

		::System::Boolean get_CanRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_CANREAD_OFFSET))(this);
		}

		::System::Net::Sockets::Socket* get_Socket()
		{
			return ((::System::Net::Sockets::Socket*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_SOCKET_OFFSET))(this);
		}

		::System::Void EndWrite(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_ENDWRITE_OFFSET))(this, FE405347B1F44810);
		}

		::System::Boolean get_CanWrite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_CANWRITE_OFFSET))(this);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Boolean get_CanTimeout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_CANTIMEOUT_OFFSET))(this);
		}

		::System::Void SetSocketTimeoutOption(::System::Int32 BF5A6931772DE230)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_SETSOCKETTIMEOUTOPTION_OFFSET))(this, BF5A6931772DE230);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_POSITION_OFFSET))(this);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_GET_LENGTH_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Int64 Seek(::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::IO::SeekOrigin))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_SEEK_OFFSET))(this, A9B543FB0CE9D405, A1E9FC52BB90CAF8);
		}

		::System::Void SetLength(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_SETLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NetworkStream(::System::Net::Sockets::NetworkStream* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::NetworkStream*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKSTREAMWRAPPER_SET_NETWORKSTREAM_OFFSET))(this, E195662459BB85EA);
		}
	};
}
