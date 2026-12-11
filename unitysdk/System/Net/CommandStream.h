#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/CommandStream_PipelineInstruction.h"
#include "unitysdk/System/Net/FtpStatusCode.h"
#include "unitysdk/System/Net/NetworkStreamWrapper.h"
#include "unitysdk/System/Net/WebExceptionStatus.h"

namespace System { class AsyncCallback; }
namespace System { class Exception; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Net { class CommandStream_PipelineEntry; }
namespace System::Net { class ReceiveState; }
namespace System::Net { class ResponseDescription; }
namespace System::Net { class WebRequest; }
namespace System::Net::Sockets { class TcpClient; }
namespace System::Text { class Decoder; }
namespace System::Text { class Encoding; }

#define SYSTEM_NET_COMMANDSTREAM_ABORT_OFFSET UNITYSDK_OFFSET(0x14A91C30)
#define SYSTEM_NET_COMMANDSTREAM_BUILDCOMMANDSLIST_OFFSET UNITYSDK_OFFSET(0x14A91ED0)
#define SYSTEM_NET_COMMANDSTREAM_CHECKCONTINUEPIPELINE_OFFSET UNITYSDK_OFFSET(0x14A922E0)
#define SYSTEM_NET_COMMANDSTREAM_CHECKVALID_OFFSET UNITYSDK_OFFSET(0x14A91EC0)
#define SYSTEM_NET_COMMANDSTREAM_CLEARSTATE_OFFSET UNITYSDK_OFFSET(0x14A92520)
#define SYSTEM_NET_COMMANDSTREAM_CONTINUECOMMANDPIPELINE_OFFSET UNITYSDK_OFFSET(0x14A90620)
#define SYSTEM_NET_COMMANDSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A91F20)
#define SYSTEM_NET_COMMANDSTREAM_GENERATEEXCEPTION_1_OFFSET UNITYSDK_OFFSET(0x14A92100)
#define SYSTEM_NET_COMMANDSTREAM_GENERATEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14A91210)
#define SYSTEM_NET_COMMANDSTREAM_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x14A92570)
#define SYSTEM_NET_COMMANDSTREAM_GET_RECOVERABLEFAILURE_OFFSET UNITYSDK_OFFSET(0x14A91300)
#define SYSTEM_NET_COMMANDSTREAM_INITCOMMANDPIPELINE_OFFSET UNITYSDK_OFFSET(0x14A920C0)
#define SYSTEM_NET_COMMANDSTREAM_INVOKEREQUESTCALLBACK_OFFSET UNITYSDK_OFFSET(0x14A92040)
#define SYSTEM_NET_COMMANDSTREAM_MARKASRECOVERABLEFAILURE_OFFSET UNITYSDK_OFFSET(0x14A903D0)
#define SYSTEM_NET_COMMANDSTREAM_PIPELINECALLBACK_OFFSET UNITYSDK_OFFSET(0x14A91C20)
#define SYSTEM_NET_COMMANDSTREAM_POSTREADCOMMANDPROCESSING_OFFSET UNITYSDK_OFFSET(0x14A90DC0)
#define SYSTEM_NET_COMMANDSTREAM_POSTSENDCOMMANDPROCESSING_OFFSET UNITYSDK_OFFSET(0x14A903E0)
#define SYSTEM_NET_COMMANDSTREAM_READCALLBACK_OFFSET UNITYSDK_OFFSET(0x14A91310)
#define SYSTEM_NET_COMMANDSTREAM_RECEIVECOMMANDRESPONSECALLBACK_OFFSET UNITYSDK_OFFSET(0x14A91640)
#define SYSTEM_NET_COMMANDSTREAM_RECEIVECOMMANDRESPONSE_OFFSET UNITYSDK_OFFSET(0x14A909D0)
#define SYSTEM_NET_COMMANDSTREAM_SET_ENCODING_OFFSET UNITYSDK_OFFSET(0x14A91EE0)
#define SYSTEM_NET_COMMANDSTREAM_SUBMITREQUEST_OFFSET UNITYSDK_OFFSET(0x14A923B0)
#define SYSTEM_NET_COMMANDSTREAM_WRITECALLBACK_OFFSET UNITYSDK_OFFSET(0x14A90110)
#define SYSTEM_NET_COMMANDSTREAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A92230)
#define SYSTEM_NET_COMMANDSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A92450)

namespace System::Net
{
	inline static constexpr unsigned int CommandStream_TypeDefinitionIndex = 50331;

	class CommandStream : public ::System::Net::NetworkStreamWrapper
	{
	public:
		static ::System::AsyncCallback** StaticGet_s_writeCallbackDelegate()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(CommandStream_TypeDefinitionIndex)->GetStaticField(0x27668, 2);
		}
		static ::System::AsyncCallback** StaticGet_s_readCallbackDelegate()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(CommandStream_TypeDefinitionIndex)->GetStaticField(0x27670, 2);
		}
		::System::String* _buffer; // 0x38
		::System::Text::Encoding* _encoding; // 0x40
		::System::Net::ResponseDescription* _currentResponseDescription; // 0x48
		::System::String* _abortReason; // 0x50
		::Il2CppArray<::System::Object*>* _commands; // 0x58
		::System::Text::Decoder* _decoder; // 0x60
		::System::Net::WebRequest* _request; // 0x68
		::System::Boolean _doRead; // 0x70
		::System::Boolean _recoverableFailure; // 0x71
		::System::Byte _padding0[0x2];
		::System::Int32 _index; // 0x74
		::System::Boolean _doSend; // 0x78
		::System::Boolean _aborted; // 0x79
		::System::Boolean _isAsync; // 0x7A

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Net::Sockets::TcpClient* BE7004F1B335E218)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM__CTOR_OFFSET))(this, BE7004F1B335E218);
		}

		static ::System::Void WriteCallback(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_WRITECALLBACK_OFFSET))(FE405347B1F44810);
		}

		::System::Boolean PostSendCommandProcessing(::System::IO::Stream*& EB30153A0677D6FC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::Stream*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_POSTSENDCOMMANDPROCESSING_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Exception* GenerateException(::System::String* E4F2DCCA5EBA2BCF, ::System::Net::WebExceptionStatus B2712A33F3B58580, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::String*, ::System::Net::WebExceptionStatus, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_GENERATEEXCEPTION_OFFSET))(this, E4F2DCCA5EBA2BCF, B2712A33F3B58580, BA89C783CA024668);
		}

		::System::Boolean get_RecoverableFailure()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_GET_RECOVERABLEFAILURE_OFFSET))(this);
		}

		static ::System::Void ReadCallback(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_READCALLBACK_OFFSET))(FE405347B1F44810);
		}

		::System::Net::CommandStream_PipelineInstruction PipelineCallback(::System::Net::CommandStream_PipelineEntry* A01AB0D7C9C0C53B, ::System::Net::ResponseDescription* A936280392CF0003, ::System::Boolean BF5A6931772DE230, ::System::IO::Stream*& EB30153A0677D6FC)
		{
			return ((::System::Net::CommandStream_PipelineInstruction(*)(::PVOID, ::System::Net::CommandStream_PipelineEntry*, ::System::Net::ResponseDescription*, ::System::Boolean, ::System::IO::Stream*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_PIPELINECALLBACK_OFFSET))(this, A01AB0D7C9C0C53B, A936280392CF0003, BF5A6931772DE230, EB30153A0677D6FC);
		}

		::System::Void Abort(::System::Exception* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_ABORT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean CheckValid(::System::Net::ResponseDescription* A936280392CF0003, ::System::Int32& A3F2E0C736D9732F, ::System::Int32& F55ED41281A6EC11)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::ResponseDescription*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_CHECKVALID_OFFSET))(this, A936280392CF0003, A3F2E0C736D9732F, F55ED41281A6EC11);
		}

		::Il2CppArray<::System::Object*>* BuildCommandsList(::System::Net::WebRequest* F57FC2D4DBE7DE61)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Net::WebRequest*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_BUILDCOMMANDSLIST_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Void ReceiveCommandResponseCallback(::System::Net::ReceiveState* E4A1E691C4AF0F81, ::System::Int32 E51EAE4D3E1AC6BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ReceiveState*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_RECEIVECOMMANDRESPONSECALLBACK_OFFSET))(this, E4A1E691C4AF0F81, E51EAE4D3E1AC6BF);
		}

		::System::Void set_Encoding(::System::Text::Encoding* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_SET_ENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Net::ResponseDescription* ReceiveCommandResponse()
		{
			return ((::System::Net::ResponseDescription*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_RECEIVECOMMANDRESPONSE_OFFSET))(this);
		}

		::System::Void InitCommandPipeline(::System::Net::WebRequest* F57FC2D4DBE7DE61, ::Il2CppArray<::System::Object*>* E8D4A9FA11B35C82, ::System::Boolean F6D653C012CD4418)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebRequest*, ::Il2CppArray<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_INITCOMMANDPIPELINE_OFFSET))(this, F57FC2D4DBE7DE61, E8D4A9FA11B35C82, F6D653C012CD4418);
		}

		::System::Exception* GenerateException_1(::System::Net::FtpStatusCode A315CCB7B9A70099, ::System::String* B4F44C3A4F26B2CD, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Net::FtpStatusCode, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_GENERATEEXCEPTION_1_OFFSET))(this, A315CCB7B9A70099, B4F44C3A4F26B2CD, BA89C783CA024668);
		}

		::System::Void CheckContinuePipeline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_CHECKCONTINUEPIPELINE_OFFSET))(this);
		}

		::System::Void InvokeRequestCallback(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_INVOKEREQUESTCALLBACK_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean PostReadCommandProcessing(::System::IO::Stream*& EB30153A0677D6FC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::Stream*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_POSTREADCOMMANDPROCESSING_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::IO::Stream* SubmitRequest(::System::Net::WebRequest* F57FC2D4DBE7DE61, ::System::Boolean F6D653C012CD4418, ::System::Boolean F0143F3FA094505A)
		{
			return ((::System::IO::Stream*(*)(::PVOID, ::System::Net::WebRequest*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_SUBMITREQUEST_OFFSET))(this, F57FC2D4DBE7DE61, F6D653C012CD4418, F0143F3FA094505A);
		}

		::System::Void ClearState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_CLEARSTATE_OFFSET))(this);
		}

		::System::IO::Stream* ContinueCommandPipeline()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_CONTINUECOMMANDPIPELINE_OFFSET))(this);
		}

		::System::Text::Encoding* get_Encoding()
		{
			return ((::System::Text::Encoding*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_GET_ENCODING_OFFSET))(this);
		}

		::System::Void MarkAsRecoverableFailure()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_MARKASRECOVERABLEFAILURE_OFFSET))(this);
		}
	};
}
