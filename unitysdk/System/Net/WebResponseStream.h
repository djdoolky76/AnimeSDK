#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Net/ReadState.h"
#include "unitysdk/System/Net/WebConnectionStream.h"
#include "unitysdk/System/Net/WebExceptionStatus.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Version; }
namespace System::Net { class BufferOffsetSize; }
namespace System::Net { class WebCompletionSource; }
namespace System::Net { class WebException; }
namespace System::Net { class WebHeaderCollection; }
namespace System::Net { class WebReadStream; }
namespace System::Net { class WebRequestStream; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_WEBRESPONSESTREAM_CLOSE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x14A70D10)
#define SYSTEM_NET_WEBRESPONSESTREAM_GETREADEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14A71DC0)
#define SYSTEM_NET_WEBRESPONSESTREAM_GETRESPONSE_OFFSET UNITYSDK_OFFSET(0x14A72290)
#define SYSTEM_NET_WEBRESPONSESTREAM_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x14A70CF0)
#define SYSTEM_NET_WEBRESPONSESTREAM_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x14A71DB0)
#define SYSTEM_NET_WEBRESPONSESTREAM_GET_CHUNKEDREAD_OFFSET UNITYSDK_OFFSET(0x14A709B0)
#define SYSTEM_NET_WEBRESPONSESTREAM_GET_EXPECTCONTENT_OFFSET UNITYSDK_OFFSET(0x14A70AC0)
#define SYSTEM_NET_WEBRESPONSESTREAM_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x14A70D00)
#define SYSTEM_NET_WEBRESPONSESTREAM_GET_KEEPALIVE_OFFSET UNITYSDK_OFFSET(0x14A70BA0)
#define SYSTEM_NET_WEBRESPONSESTREAM_GET_REQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x14A71060)
#define SYSTEM_NET_WEBRESPONSESTREAM_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x14A709C0)
#define SYSTEM_NET_WEBRESPONSESTREAM_GET_STATUSDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x14A70870)
#define SYSTEM_NET_WEBRESPONSESTREAM_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x14A70AB0)
#define SYSTEM_NET_WEBRESPONSESTREAM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14A711F0)
#define SYSTEM_NET_WEBRESPONSESTREAM_INITREADASYNC_OFFSET UNITYSDK_OFFSET(0x14A709D0)
#define SYSTEM_NET_WEBRESPONSESTREAM_PROCESSREAD_OFFSET UNITYSDK_OFFSET(0x14A73370)
#define SYSTEM_NET_WEBRESPONSESTREAM_READALLASYNCINNER_OFFSET UNITYSDK_OFFSET(0x14A70BB0)
#define SYSTEM_NET_WEBRESPONSESTREAM_READALLASYNC_OFFSET UNITYSDK_OFFSET(0x14A70DB0)
#define SYSTEM_NET_WEBRESPONSESTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0x14A70880)
#define SYSTEM_NET_WEBRESPONSESTREAM_SET_CHUNKEDREAD_OFFSET UNITYSDK_OFFSET(0x14A73360)
#define SYSTEM_NET_WEBRESPONSESTREAM_SET_HEADERS_OFFSET UNITYSDK_OFFSET(0x14A73350)
#define SYSTEM_NET_WEBRESPONSESTREAM_SET_KEEPALIVE_OFFSET UNITYSDK_OFFSET(0x14A70CE0)
#define SYSTEM_NET_WEBRESPONSESTREAM_SET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x14A73330)
#define SYSTEM_NET_WEBRESPONSESTREAM_SET_STATUSDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x14A70AA0)
#define SYSTEM_NET_WEBRESPONSESTREAM_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x14A73340)
#define SYSTEM_NET_WEBRESPONSESTREAM_TRYREADFROMBUFFEREDCONTENT_OFFSET UNITYSDK_OFFSET(0x14A71070)
#define SYSTEM_NET_WEBRESPONSESTREAM_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0x14A70FA0)
#define SYSTEM_NET_WEBRESPONSESTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A70E90)

namespace System::Net
{
	inline static constexpr unsigned int WebResponseStream_TypeDefinitionIndex = 50226;

	class WebResponseStream : public ::System::Net::WebConnectionStream
	{
	public:
		::System::Net::WebHeaderCollection* _Headers_k__BackingField; // 0x58
		::System::Net::WebRequestStream* _RequestStream_k__BackingField; // 0x60
		::System::Version* _Version_k__BackingField; // 0x68
		::System::String* ME; // 0x70
		::System::Net::WebReadStream* innerStream; // 0x78
		::System::String* _StatusDescription_k__BackingField; // 0x80
		::System::Net::WebCompletionSource* pendingRead; // 0x88
		::System::Object* locker; // 0x90
		::System::Net::HttpStatusCode _StatusCode_k__BackingField; // 0x98
		::System::Int32 nestedRead; // 0x9C
		::System::Boolean nextReadCalled; // 0xA0
		::System::Boolean _ChunkedRead_k__BackingField; // 0xA1
		::System::Boolean bufferedEntireContent; // 0xA2
		::System::Boolean _KeepAlive_k__BackingField; // 0xA3
		::System::Boolean read_eof; // 0xA4

		::System::Void _ctor(::System::Net::WebRequestStream* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebRequestStream*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM__CTOR_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::String* get_StatusDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_GET_STATUSDESCRIPTION_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Boolean get_ChunkedRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_GET_CHUNKEDREAD_OFFSET))(this);
		}

		::System::Net::HttpStatusCode get_StatusCode()
		{
			return ((::System::Net::HttpStatusCode(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_GET_STATUSCODE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* InitReadAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_INITREADASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Void set_StatusDescription(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_SET_STATUSDESCRIPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Version* get_Version()
		{
			return ((::System::Version*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_GET_VERSION_OFFSET))(this);
		}

		::System::Boolean get_ExpectContent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_GET_EXPECTCONTENT_OFFSET))(this);
		}

		::System::Boolean get_KeepAlive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_GET_KEEPALIVE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Byte>*>* ReadAllAsyncInner(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Byte>*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_READALLASYNCINNER_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Void set_KeepAlive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_SET_KEEPALIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CanRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_GET_CANREAD_OFFSET))(this);
		}

		::System::Net::WebHeaderCollection* get_Headers()
		{
			return ((::System::Net::WebHeaderCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_GET_HEADERS_OFFSET))(this);
		}

		::System::Void Close_internal(::System::Boolean& B1C6C8C9D27496D7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_CLOSE_INTERNAL_OFFSET))(this, B1C6C8C9D27496D7);
		}

		::System::Threading::Tasks::Task* ReadAllAsync(::System::Boolean E9E710085D2E719D, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_READALLASYNC_OFFSET))(this, E9E710085D2E719D, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task* WriteAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_WRITEASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Net::WebRequestStream* get_RequestStream()
		{
			return ((::System::Net::WebRequestStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_GET_REQUESTSTREAM_OFFSET))(this);
		}

		::System::Boolean TryReadFromBufferedContent(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_TRYREADFROMBUFFEREDCONTENT_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, EA4F97DD668BF1E6);
		}

		::System::Void Initialize(::System::Net::BufferOffsetSize* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::BufferOffsetSize*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_INITIALIZE_OFFSET))(this, BB05D173188559F3);
		}

		::System::Boolean get_CanWrite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_GET_CANWRITE_OFFSET))(this);
		}

		::System::Net::WebException* GetReadException(::System::Net::WebExceptionStatus B2712A33F3B58580, ::System::Exception* BF2D9C596B514F72, ::System::String* FC72F8AEED094D0E)
		{
			return ((::System::Net::WebException*(*)(::PVOID, ::System::Net::WebExceptionStatus, ::System::Exception*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_GETREADEXCEPTION_OFFSET))(this, B2712A33F3B58580, BF2D9C596B514F72, FC72F8AEED094D0E);
		}

		::System::Boolean GetResponse(::System::Net::BufferOffsetSize* BB05D173188559F3, ::System::Int32& AF78CCBDE604A425, ::System::Net::ReadState& E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::BufferOffsetSize*, ::System::Int32&, ::System::Net::ReadState&))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_GETRESPONSE_OFFSET))(this, BB05D173188559F3, AF78CCBDE604A425, E4A1E691C4AF0F81);
		}

		::System::Void set_StatusCode(::System::Net::HttpStatusCode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_SET_STATUSCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Version(::System::Version* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Version*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_SET_VERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Headers(::System::Net::WebHeaderCollection* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebHeaderCollection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_SET_HEADERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChunkedRead(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_SET_CHUNKEDREAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ProcessRead(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM_PROCESSREAD_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, F1DBA2B15F6F3AC5);
		}
	};
}
