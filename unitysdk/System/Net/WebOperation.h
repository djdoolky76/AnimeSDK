#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class Exception; }
namespace System::IO { class Stream; }
namespace System::Net { class BufferOffsetSize; }
namespace System::Net { class HttpWebRequest; }
namespace System::Net { class ServicePoint; }
namespace System::Net { class WebConnection; }
namespace System::Net { class WebRequestStream; }
namespace System::Net { class WebResponseStream; }
namespace System::Net { template <typename T> class WebCompletionSource_1; }
namespace System::Runtime::ExceptionServices { class ExceptionDispatchInfo; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_WEBOPERATION_ABORT_OFFSET UNITYSDK_OFFSET(0x14A389C0)
#define SYSTEM_NET_WEBOPERATION_CHECKDISPOSED_OFFSET UNITYSDK_OFFSET(0x14A380B0)
#define SYSTEM_NET_WEBOPERATION_CHECKTHROWDISPOSED_OFFSET UNITYSDK_OFFSET(0x14A381B0)
#define SYSTEM_NET_WEBOPERATION_CLOSE_OFFSET UNITYSDK_OFFSET(0x14A37FD0)
#define SYSTEM_NET_WEBOPERATION_COMPLETEREQUESTWRITTEN_OFFSET UNITYSDK_OFFSET(0x14A38450)
#define SYSTEM_NET_WEBOPERATION_FINISH_OFFSET UNITYSDK_OFFSET(0x14A37AC0)
#define SYSTEM_NET_WEBOPERATION_GETREQUESTSTREAMINTERNAL_OFFSET UNITYSDK_OFFSET(0x14A38880)
#define SYSTEM_NET_WEBOPERATION_GETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x14A38A10)
#define SYSTEM_NET_WEBOPERATION_GETRESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0x14A38210)
#define SYSTEM_NET_WEBOPERATION_GET_ABORTED_OFFSET UNITYSDK_OFFSET(0x14A38160)
#define SYSTEM_NET_WEBOPERATION_GET_CLOSED_OFFSET UNITYSDK_OFFSET(0x14A385F0)
#define SYSTEM_NET_WEBOPERATION_GET_CONNECTION_OFFSET UNITYSDK_OFFSET(0x14A37FB0)
#define SYSTEM_NET_WEBOPERATION_GET_FINISHED_OFFSET UNITYSDK_OFFSET(0x14A388D0)
#define SYSTEM_NET_WEBOPERATION_GET_ISNTLMCHALLENGE_OFFSET UNITYSDK_OFFSET(0x14A388F0)
#define SYSTEM_NET_WEBOPERATION_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0x14A380A0)
#define SYSTEM_NET_WEBOPERATION_GET_SERVICEPOINT_OFFSET UNITYSDK_OFFSET(0x14A388E0)
#define SYSTEM_NET_WEBOPERATION_GET_WRITEBUFFER_OFFSET UNITYSDK_OFFSET(0x14A37FC0)
#define SYSTEM_NET_WEBOPERATION_GET_WRITESTREAM_OFFSET UNITYSDK_OFFSET(0x14A38E10)
#define SYSTEM_NET_WEBOPERATION_REGISTERREQUEST_OFFSET UNITYSDK_OFFSET(0x14A38B10)
#define SYSTEM_NET_WEBOPERATION_RUN_OFFSET UNITYSDK_OFFSET(0x14A38E80)
#define SYSTEM_NET_WEBOPERATION_SETCANCELED_OFFSET UNITYSDK_OFFSET(0x14A37850)
#define SYSTEM_NET_WEBOPERATION_SETDISPOSED_OFFSET UNITYSDK_OFFSET(0x14A37720)
#define SYSTEM_NET_WEBOPERATION_SETERROR_OFFSET UNITYSDK_OFFSET(0x14A38270)
#define SYSTEM_NET_WEBOPERATION_SETPRIORITYREQUEST_OFFSET UNITYSDK_OFFSET(0x14A38650)
#define SYSTEM_NET_WEBOPERATION_SET_CONNECTION_OFFSET UNITYSDK_OFFSET(0x14A38260)
#define SYSTEM_NET_WEBOPERATION_SET_SERVICEPOINT_OFFSET UNITYSDK_OFFSET(0x14A38E70)
#define SYSTEM_NET_WEBOPERATION_THROWIFCLOSEDORDISPOSED_1_OFFSET UNITYSDK_OFFSET(0x14A38850)
#define SYSTEM_NET_WEBOPERATION_THROWIFCLOSEDORDISPOSED_OFFSET UNITYSDK_OFFSET(0x14A38520)
#define SYSTEM_NET_WEBOPERATION_THROWIFDISPOSED_1_OFFSET UNITYSDK_OFFSET(0x14A38E40)
#define SYSTEM_NET_WEBOPERATION_THROWIFDISPOSED_OFFSET UNITYSDK_OFFSET(0x14A38900)
#define SYSTEM_NET_WEBOPERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x14A37E30)
#define SYSTEM_NET_WEBOPERATION__REGISTERREQUEST_B__48_0_OFFSET UNITYSDK_OFFSET(0x14A376E0)

namespace System::Net
{
	inline static constexpr unsigned int WebOperation_TypeDefinitionIndex = 50038;

	class WebOperation : public ::System::Object
	{
	public:
		::System::Net::WebOperation* priorityRequest; // 0x10
		::System::Threading::CancellationTokenSource* cts; // 0x18
		::System::Net::HttpWebRequest* _Request_k__BackingField; // 0x20
		::System::Net::WebRequestStream* writeStream; // 0x28
		::System::Runtime::ExceptionServices::ExceptionDispatchInfo* disposedInfo; // 0x30
		::System::Runtime::ExceptionServices::ExceptionDispatchInfo* closedInfo; // 0x38
		::System::Net::WebCompletionSource_1<::System::ValueTuple_2<::System::Boolean, ::System::Net::WebOperation*>>* finishedTask; // 0x40
		::System::Net::WebCompletionSource_1<::System::Net::WebRequestStream*>* requestTask; // 0x48
		::System::Net::ServicePoint* _ServicePoint_k__BackingField; // 0x50
		::System::Net::BufferOffsetSize* _WriteBuffer_k__BackingField; // 0x58
		::System::Net::WebCompletionSource_1<::System::Net::WebResponseStream*>* responseTask; // 0x60
		::System::Net::WebConnection* _Connection_k__BackingField; // 0x68
		::System::Net::WebResponseStream* responseStream; // 0x70
		::System::Net::WebCompletionSource_1<::System::Net::WebRequestStream*>* requestWrittenTask; // 0x78
		::System::Int32 finished; // 0x80
		::System::Int32 requestSent; // 0x84
		::System::Int32 ID; // 0x88
		::System::Boolean _IsNtlmChallenge_k__BackingField; // 0x8C

		::System::Void _ctor(::System::Net::HttpWebRequest* F57FC2D4DBE7DE61, ::System::Net::BufferOffsetSize* B6F5098DF95B3387, ::System::Boolean B79C8EDEFF9DD51B, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::HttpWebRequest*, ::System::Net::BufferOffsetSize*, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION__CTOR_OFFSET))(this, F57FC2D4DBE7DE61, B6F5098DF95B3387, B79C8EDEFF9DD51B, F1DBA2B15F6F3AC5);
		}

		::System::Void _RegisterRequest_b__48_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION__REGISTERREQUEST_B__48_0_OFFSET))(this);
		}

		::System::Void SetCanceled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_SETCANCELED_OFFSET))(this);
		}

		::System::Net::WebConnection* get_Connection()
		{
			return ((::System::Net::WebConnection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_GET_CONNECTION_OFFSET))(this);
		}

		::System::Net::BufferOffsetSize* get_WriteBuffer()
		{
			return ((::System::Net::BufferOffsetSize*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_GET_WRITEBUFFER_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_CLOSE_OFFSET))(this);
		}

		::System::Net::HttpWebRequest* get_Request()
		{
			return ((::System::Net::HttpWebRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_GET_REQUEST_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::Runtime::ExceptionServices::ExceptionDispatchInfo*, ::System::Boolean> SetDisposed(::System::Runtime::ExceptionServices::ExceptionDispatchInfo*& AFE21B5EA2CE9E97)
		{
			return ((::System::ValueTuple_2<::System::Runtime::ExceptionServices::ExceptionDispatchInfo*, ::System::Boolean>(*)(::PVOID, ::System::Runtime::ExceptionServices::ExceptionDispatchInfo*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_SETDISPOSED_OFFSET))(this, AFE21B5EA2CE9E97);
		}

		::System::Runtime::ExceptionServices::ExceptionDispatchInfo* CheckDisposed(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Runtime::ExceptionServices::ExceptionDispatchInfo*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_CHECKDISPOSED_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::Net::WebResponseStream*>* GetResponseStream()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::WebResponseStream*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_GETRESPONSESTREAM_OFFSET))(this);
		}

		::System::Void set_Connection(::System::Net::WebConnection* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebConnection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_SET_CONNECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Finish(::System::Boolean F97DAC604283E2A0, ::System::Exception* BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_FINISH_OFFSET))(this, F97DAC604283E2A0, BF2D9C596B514F72);
		}

		::System::Void CompleteRequestWritten(::System::Net::WebRequestStream* EB30153A0677D6FC, ::System::Exception* BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebRequestStream*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_COMPLETEREQUESTWRITTEN_OFFSET))(this, EB30153A0677D6FC, BF2D9C596B514F72);
		}

		::System::Void ThrowIfClosedOrDisposed(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_THROWIFCLOSEDORDISPOSED_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Void SetPriorityRequest(::System::Net::WebOperation* AB15D141AA907F63)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebOperation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_SETPRIORITYREQUEST_OFFSET))(this, AB15D141AA907F63);
		}

		::System::Void ThrowIfClosedOrDisposed_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_THROWIFCLOSEDORDISPOSED_1_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Net::WebRequestStream*>* GetRequestStreamInternal()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::WebRequestStream*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_GETREQUESTSTREAMINTERNAL_OFFSET))(this);
		}

		::System::Boolean get_Closed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_GET_CLOSED_OFFSET))(this);
		}

		::System::Net::WebCompletionSource_1<::System::ValueTuple_2<::System::Boolean, ::System::Net::WebOperation*>>* get_Finished()
		{
			return ((::System::Net::WebCompletionSource_1<::System::ValueTuple_2<::System::Boolean, ::System::Net::WebOperation*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_GET_FINISHED_OFFSET))(this);
		}

		::System::Net::ServicePoint* get_ServicePoint()
		{
			return ((::System::Net::ServicePoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_GET_SERVICEPOINT_OFFSET))(this);
		}

		::System::Boolean get_IsNtlmChallenge()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_GET_ISNTLMCHALLENGE_OFFSET))(this);
		}

		::System::Void SetError(::System::Exception* BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_SETERROR_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::Boolean get_Aborted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_GET_ABORTED_OFFSET))(this);
		}

		::System::Void ThrowIfDisposed(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_THROWIFDISPOSED_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Void Abort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_ABORT_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::IO::Stream*>* GetRequestStream()
		{
			return ((::System::Threading::Tasks::Task_1<::System::IO::Stream*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_GETREQUESTSTREAM_OFFSET))(this);
		}

		::System::Void RegisterRequest(::System::Net::ServicePoint* B68D057A973929CC, ::System::Net::WebConnection* EA266A929CA6048D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ServicePoint*, ::System::Net::WebConnection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_REGISTERREQUEST_OFFSET))(this, B68D057A973929CC, EA266A929CA6048D);
		}

		::System::Net::WebRequestStream* get_WriteStream()
		{
			return ((::System::Net::WebRequestStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_GET_WRITESTREAM_OFFSET))(this);
		}

		::System::Void ThrowIfDisposed_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_THROWIFDISPOSED_1_OFFSET))(this);
		}

		::System::Runtime::ExceptionServices::ExceptionDispatchInfo* CheckThrowDisposed(::System::Boolean A71A39D10BC15ED9, ::System::Runtime::ExceptionServices::ExceptionDispatchInfo*& AFE21B5EA2CE9E97)
		{
			return ((::System::Runtime::ExceptionServices::ExceptionDispatchInfo*(*)(::PVOID, ::System::Boolean, ::System::Runtime::ExceptionServices::ExceptionDispatchInfo*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_CHECKTHROWDISPOSED_OFFSET))(this, A71A39D10BC15ED9, AFE21B5EA2CE9E97);
		}

		::System::Void set_ServicePoint(::System::Net::ServicePoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ServicePoint*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_SET_SERVICEPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Run()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION_RUN_OFFSET))(this);
		}
	};
}
