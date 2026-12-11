#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebConnectionStream.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class String; }
namespace System::IO { class MemoryStream; }
namespace System::IO { class Stream; }
namespace System::Net { class BufferOffsetSize; }
namespace System::Net { class WebCompletionSource; }
namespace System::Net { class WebConnection; }
namespace System::Net { class WebConnectionTunnel; }
namespace System::Net { class WebOperation; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_WEBREQUESTSTREAM_CHECKWRITEOVERFLOW_OFFSET UNITYSDK_OFFSET(0x14A4B4B0)
#define SYSTEM_NET_WEBREQUESTSTREAM_CLOSE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x14A4AF00)
#define SYSTEM_NET_WEBREQUESTSTREAM_FINISHWRITING_OFFSET UNITYSDK_OFFSET(0x14A4AE10)
#define SYSTEM_NET_WEBREQUESTSTREAM_GETWRITEBUFFER_OFFSET UNITYSDK_OFFSET(0x14A4ACD0)
#define SYSTEM_NET_WEBREQUESTSTREAM_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x14A4B3B0)
#define SYSTEM_NET_WEBREQUESTSTREAM_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x14A4B580)
#define SYSTEM_NET_WEBREQUESTSTREAM_GET_HASWRITEBUFFER_OFFSET UNITYSDK_OFFSET(0x14A4AED0)
#define SYSTEM_NET_WEBREQUESTSTREAM_GET_INNERSTREAM_OFFSET UNITYSDK_OFFSET(0x14A4AE00)
#define SYSTEM_NET_WEBREQUESTSTREAM_GET_KEEPALIVE_OFFSET UNITYSDK_OFFSET(0x14A4B6C0)
#define SYSTEM_NET_WEBREQUESTSTREAM_GET_WRITEBUFFERLENGTH_OFFSET UNITYSDK_OFFSET(0x14A4ADB0)
#define SYSTEM_NET_WEBREQUESTSTREAM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14A39B30)
#define SYSTEM_NET_WEBREQUESTSTREAM_KILLBUFFER_OFFSET UNITYSDK_OFFSET(0x14A4B570)
#define SYSTEM_NET_WEBREQUESTSTREAM_PROCESSWRITE_OFFSET UNITYSDK_OFFSET(0x14A4ABF0)
#define SYSTEM_NET_WEBREQUESTSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0x14A4B790)
#define SYSTEM_NET_WEBREQUESTSTREAM_SETHEADERSASYNC_OFFSET UNITYSDK_OFFSET(0x14A4B6D0)
#define SYSTEM_NET_WEBREQUESTSTREAM_TRYREADFROMBUFFEREDCONTENT_OFFSET UNITYSDK_OFFSET(0x14A4B3C0)
#define SYSTEM_NET_WEBREQUESTSTREAM_WRITEASYNCINNER_OFFSET UNITYSDK_OFFSET(0x14A4AB00)
#define SYSTEM_NET_WEBREQUESTSTREAM_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0x14A4A790)
#define SYSTEM_NET_WEBREQUESTSTREAM_WRITECHUNKTRAILER_INNER_OFFSET UNITYSDK_OFFSET(0x14A4B590)
#define SYSTEM_NET_WEBREQUESTSTREAM_WRITECHUNKTRAILER_OFFSET UNITYSDK_OFFSET(0x14A4B2E0)
#define SYSTEM_NET_WEBREQUESTSTREAM_WRITEREQUESTASYNC_OFFSET UNITYSDK_OFFSET(0x14A4B3F0)
#define SYSTEM_NET_WEBREQUESTSTREAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A4B650)
#define SYSTEM_NET_WEBREQUESTSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A4B840)

namespace System::Net
{
	inline static constexpr unsigned int WebRequestStream_TypeDefinitionIndex = 50126;

	class WebRequestStream : public ::System::Net::WebConnectionStream
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_crlf()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(WebRequestStream_TypeDefinitionIndex)->GetStaticField(0x272A0, 2);
		}
		::System::Net::WebCompletionSource* pendingWrite; // 0x58
		::System::String* ME; // 0x60
		::Il2CppArray<::System::Byte>* headers; // 0x68
		::System::IO::Stream* _InnerStream_k__BackingField; // 0x70
		::System::IO::MemoryStream* writeBuffer; // 0x78
		::System::Boolean headersSent; // 0x80
		::System::Boolean allowBuffering; // 0x81
		::System::Boolean requestWritten; // 0x82
		::System::Boolean _KeepAlive_k__BackingField; // 0x83
		::System::Boolean sendChunked; // 0x84
		::System::Byte _padding0[0x3];
		::System::Int64 totalWritten; // 0x88
		::System::Int32 chunkTrailerWritten; // 0x90
		::System::Int32 completeRequestWritten; // 0x94

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Net::WebConnection* EA266A929CA6048D, ::System::Net::WebOperation* AB15D141AA907F63, ::System::IO::Stream* EB30153A0677D6FC, ::System::Net::WebConnectionTunnel* ED59B70688975BBD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebConnection*, ::System::Net::WebOperation*, ::System::IO::Stream*, ::System::Net::WebConnectionTunnel*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__CTOR_OFFSET))(this, EA266A929CA6048D, AB15D141AA907F63, EB30153A0677D6FC, ED59B70688975BBD);
		}

		::System::Threading::Tasks::Task* Initialize(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_INITIALIZE_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task* WriteAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_WRITEASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task* ProcessWrite(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_PROCESSWRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, F1DBA2B15F6F3AC5);
		}

		::System::Net::BufferOffsetSize* GetWriteBuffer()
		{
			return ((::System::Net::BufferOffsetSize*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_GETWRITEBUFFER_OFFSET))(this);
		}

		::System::Int32 get_WriteBufferLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_GET_WRITEBUFFERLENGTH_OFFSET))(this);
		}

		::System::IO::Stream* get_InnerStream()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_GET_INNERSTREAM_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* FinishWriting(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_FINISHWRITING_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Boolean get_HasWriteBuffer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_GET_HASWRITEBUFFER_OFFSET))(this);
		}

		::System::Void Close_internal(::System::Boolean& B1C6C8C9D27496D7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_CLOSE_INTERNAL_OFFSET))(this, B1C6C8C9D27496D7);
		}

		::System::Boolean get_CanRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_GET_CANREAD_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* WriteChunkTrailer()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_WRITECHUNKTRAILER_OFFSET))(this);
		}

		::System::Boolean TryReadFromBufferedContent(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_TRYREADFROMBUFFEREDCONTENT_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, EA4F97DD668BF1E6);
		}

		::System::Threading::Tasks::Task* WriteRequestAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_WRITEREQUESTASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Void CheckWriteOverflow(::System::Int64 EAEC54E56CAC6B66, ::System::Int64 E4852F8AC1522322, ::System::Int64 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_CHECKWRITEOVERFLOW_OFFSET))(this, EAEC54E56CAC6B66, E4852F8AC1522322, F0C4195D45FF4AC5);
		}

		::System::Boolean get_CanWrite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_GET_CANWRITE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* WriteChunkTrailer_inner(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_WRITECHUNKTRAILER_INNER_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task* WriteAsyncInner(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Net::WebCompletionSource* AEC18BE6D8CEB84C, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::WebCompletionSource*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_WRITEASYNCINNER_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, AEC18BE6D8CEB84C, F1DBA2B15F6F3AC5);
		}

		::System::Boolean get_KeepAlive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_GET_KEEPALIVE_OFFSET))(this);
		}

		::System::Void KillBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_KILLBUFFER_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* SetHeadersAsync(::System::Boolean A44B3E5F4211EFFF, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_SETHEADERSASYNC_OFFSET))(this, A44B3E5F4211EFFF, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, F1DBA2B15F6F3AC5);
		}
	};
}
