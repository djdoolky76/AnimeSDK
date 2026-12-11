#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class IAsyncResult; }
namespace System::Collections { class Queue; }
namespace System::Diagnostics { class Process; }
namespace System::Diagnostics { class UserCallBack; }
namespace System::IO { class Stream; }
namespace System::Text { class Decoder; }
namespace System::Text { class Encoding; }
namespace System::Text { class StringBuilder; }
namespace System::Threading { class ManualResetEvent; }

#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_BEGINREADLINE_OFFSET UNITYSDK_OFFSET(0x14A3B960)
#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_CANCELOPERATION_OFFSET UNITYSDK_OFFSET(0x14A3C200)
#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x14A3BC10)
#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A3B620)
#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_FLUSHMESSAGEQUEUE_OFFSET UNITYSDK_OFFSET(0x14A3BA70)
#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_GETLINESFROMSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x14A3BC30)
#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_INIT_OFFSET UNITYSDK_OFFSET(0x14A3BEE0)
#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_READBUFFER_OFFSET UNITYSDK_OFFSET(0x14A3C210)
#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A3BFC0)
#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_WAITUTILEOF_OFFSET UNITYSDK_OFFSET(0x14A3BFF0)
#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A3C120)
#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A3C040)

namespace System::Diagnostics
{
	inline static constexpr unsigned int AsyncStreamReader_TypeDefinitionIndex = 50049;

	class AsyncStreamReader : public ::System::Object
	{
	public:
		::System::Text::Encoding* encoding; // 0x10
		::System::Text::StringBuilder* sb; // 0x18
		::System::Collections::Queue* messageQueue; // 0x20
		::System::Threading::ManualResetEvent* eofEvent; // 0x28
		::System::IO::Stream* stream; // 0x30
		::System::Diagnostics::Process* process; // 0x38
		::System::Object* syncObject; // 0x40
		::Il2CppArray<::System::Char>* charBuffer; // 0x48
		::System::IAsyncResult* asyncReadResult; // 0x50
		::Il2CppArray<::System::Byte>* byteBuffer; // 0x58
		::System::Diagnostics::UserCallBack* userCallBack; // 0x60
		::System::Text::Decoder* decoder; // 0x68
		::System::Int32 _maxCharsPerBuffer; // 0x70
		::System::Boolean bLastCarriageReturn; // 0x74
		::System::Boolean cancelOperation; // 0x75
		::System::Byte _padding0[0x2];
		::System::Int32 currentLinePos; // 0x78

		::System::Void _ctor(::System::Diagnostics::Process* F7811985070E30CC, ::System::IO::Stream* EB30153A0677D6FC, ::System::Diagnostics::UserCallBack* B3D271288425E9AB, ::System::Text::Encoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Diagnostics::Process*, ::System::IO::Stream*, ::System::Diagnostics::UserCallBack*, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER__CTOR_OFFSET))(this, F7811985070E30CC, EB30153A0677D6FC, B3D271288425E9AB, AAB44AA58E7E984B);
		}

		::System::Void _ctor_1(::System::Diagnostics::Process* F7811985070E30CC, ::System::IO::Stream* EB30153A0677D6FC, ::System::Diagnostics::UserCallBack* B3D271288425E9AB, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Diagnostics::Process*, ::System::IO::Stream*, ::System::Diagnostics::UserCallBack*, ::System::Text::Encoding*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER__CTOR_1_OFFSET))(this, F7811985070E30CC, EB30153A0677D6FC, B3D271288425E9AB, AAB44AA58E7E984B, E24CCF5EA8CFE8C7);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void BeginReadLine()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_BEGINREADLINE_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_CLOSE_OFFSET))(this);
		}

		::System::Void GetLinesFromStringBuilder()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_GETLINESFROMSTRINGBUILDER_OFFSET))(this);
		}

		::System::Void Init(::System::Diagnostics::Process* F7811985070E30CC, ::System::IO::Stream* EB30153A0677D6FC, ::System::Diagnostics::UserCallBack* B3D271288425E9AB, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Diagnostics::Process*, ::System::IO::Stream*, ::System::Diagnostics::UserCallBack*, ::System::Text::Encoding*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_INIT_OFFSET))(this, F7811985070E30CC, EB30153A0677D6FC, B3D271288425E9AB, AAB44AA58E7E984B, E24CCF5EA8CFE8C7);
		}

		::System::Void FlushMessageQueue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_FLUSHMESSAGEQUEUE_OFFSET))(this);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Void WaitUtilEOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_WAITUTILEOF_OFFSET))(this);
		}

		::System::Void CancelOperation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_CANCELOPERATION_OFFSET))(this);
		}

		::System::Void ReadBuffer(::System::IAsyncResult* AA719D5D29776032)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_READBUFFER_OFFSET))(this, AA719D5D29776032);
		}
	};
}
