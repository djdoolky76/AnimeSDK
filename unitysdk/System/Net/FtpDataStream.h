#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/IO/Stream.h"
#include "unitysdk/System/Net/CloseExState.h"
#include "unitysdk/System/Net/TriState.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Net { class FtpWebRequest; }
namespace System::Net::Sockets { class NetworkStream; }

#define SYSTEM_NET_FTPDATASTREAM_ASYNCREADCALLBACK_OFFSET UNITYSDK_OFFSET(0x14A57D80)
#define SYSTEM_NET_FTPDATASTREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x14A57710)
#define SYSTEM_NET_FTPDATASTREAM_BEGINWRITE_OFFSET UNITYSDK_OFFSET(0x14A58780)
#define SYSTEM_NET_FTPDATASTREAM_CHECKERROR_OFFSET UNITYSDK_OFFSET(0x14A576B0)
#define SYSTEM_NET_FTPDATASTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A57AD0)
#define SYSTEM_NET_FTPDATASTREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x14A588A0)
#define SYSTEM_NET_FTPDATASTREAM_ENDWRITE_OFFSET UNITYSDK_OFFSET(0x14A58460)
#define SYSTEM_NET_FTPDATASTREAM_FLUSH_OFFSET UNITYSDK_OFFSET(0x14A57D50)
#define SYSTEM_NET_FTPDATASTREAM_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x14A57C10)
#define SYSTEM_NET_FTPDATASTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0x14A57910)
#define SYSTEM_NET_FTPDATASTREAM_GET_CANTIMEOUT_OFFSET UNITYSDK_OFFSET(0x14A57D20)
#define SYSTEM_NET_FTPDATASTREAM_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x14A57560)
#define SYSTEM_NET_FTPDATASTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x14A58030)
#define SYSTEM_NET_FTPDATASTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x14A58AD0)
#define SYSTEM_NET_FTPDATASTREAM_GET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x14A57940)
#define SYSTEM_NET_FTPDATASTREAM_GET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x14A58750)
#define SYSTEM_NET_FTPDATASTREAM_READ_OFFSET UNITYSDK_OFFSET(0x14A579A0)
#define SYSTEM_NET_FTPDATASTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0x14A57C20)
#define SYSTEM_NET_FTPDATASTREAM_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x14A57570)
#define SYSTEM_NET_FTPDATASTREAM_SETSOCKETTIMEOUTOPTION_OFFSET UNITYSDK_OFFSET(0x14A58550)
#define SYSTEM_NET_FTPDATASTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x14A576E0)
#define SYSTEM_NET_FTPDATASTREAM_SET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x14A585B0)
#define SYSTEM_NET_FTPDATASTREAM_SET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x14A57970)
#define SYSTEM_NET_FTPDATASTREAM_SYSTEM_NET_ICLOSEEX_CLOSEEX_OFFSET UNITYSDK_OFFSET(0x14A58060)
#define SYSTEM_NET_FTPDATASTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x14A575A0)
#define SYSTEM_NET_FTPDATASTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A57400)

namespace System::Net
{
	inline static constexpr unsigned int FtpDataStream_TypeDefinitionIndex = 50144;

	class FtpDataStream : public ::System::IO::Stream
	{
	public:
		::System::Net::Sockets::NetworkStream* _networkStream; // 0x28
		::System::Net::FtpWebRequest* _request; // 0x30
		::System::Boolean _isFullyRead; // 0x38
		::System::Boolean _writeable; // 0x39
		::System::Boolean _closing; // 0x3A
		::System::Boolean _readable; // 0x3B

		::System::Void _ctor(::System::Net::Sockets::NetworkStream* E614681CCAD7E88C, ::System::Net::FtpWebRequest* F57FC2D4DBE7DE61, ::System::Net::TriState AF44C7631E826828)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::NetworkStream*, ::System::Net::FtpWebRequest*, ::System::Net::TriState))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM__CTOR_OFFSET))(this, E614681CCAD7E88C, F57FC2D4DBE7DE61, AF44C7631E826828);
		}

		::System::Boolean get_CanWrite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_GET_CANWRITE_OFFSET))(this);
		}

		::System::Void SetLength(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_SETLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Write(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_WRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Void set_Position(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_BEGINREAD_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_GET_CANSEEK_OFFSET))(this);
		}

		::System::Int32 get_ReadTimeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_GET_READTIMEOUT_OFFSET))(this);
		}

		::System::Void set_WriteTimeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_SET_WRITETIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Boolean get_CanRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_GET_CANREAD_OFFSET))(this);
		}

		::System::Int64 Seek(::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::IO::SeekOrigin))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_SEEK_OFFSET))(this, A9B543FB0CE9D405, A1E9FC52BB90CAF8);
		}

		::System::Boolean get_CanTimeout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_GET_CANTIMEOUT_OFFSET))(this);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_FLUSH_OFFSET))(this);
		}

		::System::Void AsyncReadCallback(::System::IAsyncResult* AA719D5D29776032)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_ASYNCREADCALLBACK_OFFSET))(this, AA719D5D29776032);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_GET_LENGTH_OFFSET))(this);
		}

		::System::Void System_Net_ICloseEx_CloseEx(::System::Net::CloseExState F74AB93DD50AC505)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::CloseExState))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_SYSTEM_NET_ICLOSEEX_CLOSEEX_OFFSET))(this, F74AB93DD50AC505);
		}

		::System::Void EndWrite(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_ENDWRITE_OFFSET))(this, FE405347B1F44810);
		}

		::System::Void SetSocketTimeoutOption(::System::Int32 BF5A6931772DE230)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_SETSOCKETTIMEOUTOPTION_OFFSET))(this, BF5A6931772DE230);
		}

		::System::Void set_ReadTimeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_SET_READTIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CheckError()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_CHECKERROR_OFFSET))(this);
		}

		::System::Int32 get_WriteTimeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_GET_WRITETIMEOUT_OFFSET))(this);
		}

		::System::IAsyncResult* BeginWrite(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_BEGINWRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Int32 EndRead(::System::IAsyncResult* AA719D5D29776032)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_ENDREAD_OFFSET))(this, AA719D5D29776032);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPDATASTREAM_GET_POSITION_OFFSET))(this);
		}
	};
}
