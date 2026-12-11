#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/TextReader.h"
#include "unitysdk/System/Threading/Tasks/ValueTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Memory_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Text { class Decoder; }
namespace System::Text { class Encoding; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_IO_STREAMREADER_CHECKASYNCTASKINPROGRESS_OFFSET UNITYSDK_OFFSET(0x14366830)
#define SYSTEM_IO_STREAMREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x143668D0)
#define SYSTEM_IO_STREAMREADER_COMPRESSBUFFER_OFFSET UNITYSDK_OFFSET(0x143675A0)
#define SYSTEM_IO_STREAMREADER_DATAAVAILABLE_OFFSET UNITYSDK_OFFSET(0x14368310)
#define SYSTEM_IO_STREAMREADER_DETECTENCODING_OFFSET UNITYSDK_OFFSET(0x14367150)
#define SYSTEM_IO_STREAMREADER_DISCARDBUFFEREDDATA_OFFSET UNITYSDK_OFFSET(0x14367CA0)
#define SYSTEM_IO_STREAMREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14367840)
#define SYSTEM_IO_STREAMREADER_GET_BASESTREAM_OFFSET UNITYSDK_OFFSET(0x143686B0)
#define SYSTEM_IO_STREAMREADER_GET_CURRENTENCODING_OFFSET UNITYSDK_OFFSET(0x143686C0)
#define SYSTEM_IO_STREAMREADER_GET_ENDOFSTREAM_OFFSET UNITYSDK_OFFSET(0x143667B0)
#define SYSTEM_IO_STREAMREADER_GET_LEAVEOPEN_OFFSET UNITYSDK_OFFSET(0x14367950)
#define SYSTEM_IO_STREAMREADER_INIT_1_OFFSET UNITYSDK_OFFSET(0x14367C90)
#define SYSTEM_IO_STREAMREADER_INIT_OFFSET UNITYSDK_OFFSET(0x143666C0)
#define SYSTEM_IO_STREAMREADER_ISPREAMBLE_OFFSET UNITYSDK_OFFSET(0x14367040)
#define SYSTEM_IO_STREAMREADER_PEEK_OFFSET UNITYSDK_OFFSET(0x14367630)
#define SYSTEM_IO_STREAMREADER_READASYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0x14367EA0)
#define SYSTEM_IO_STREAMREADER_READBLOCK_OFFSET UNITYSDK_OFFSET(0x14367D10)
#define SYSTEM_IO_STREAMREADER_READBUFFERASYNC_OFFSET UNITYSDK_OFFSET(0x14367960)
#define SYSTEM_IO_STREAMREADER_READBUFFER_1_OFFSET UNITYSDK_OFFSET(0x143684A0)
#define SYSTEM_IO_STREAMREADER_READBUFFER_OFFSET UNITYSDK_OFFSET(0x14366D40)
#define SYSTEM_IO_STREAMREADER_READLINE_OFFSET UNITYSDK_OFFSET(0x14366A10)
#define SYSTEM_IO_STREAMREADER_READSPAN_OFFSET UNITYSDK_OFFSET(0x143662C0)
#define SYSTEM_IO_STREAMREADER_READTOENDASYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0x143680D0)
#define SYSTEM_IO_STREAMREADER_READTOENDASYNC_OFFSET UNITYSDK_OFFSET(0x14368320)
#define SYSTEM_IO_STREAMREADER_READTOEND_OFFSET UNITYSDK_OFFSET(0x14366C40)
#define SYSTEM_IO_STREAMREADER_READ_1_OFFSET UNITYSDK_OFFSET(0x14368020)
#define SYSTEM_IO_STREAMREADER_READ_2_OFFSET UNITYSDK_OFFSET(0x143681D0)
#define SYSTEM_IO_STREAMREADER_READ_OFFSET UNITYSDK_OFFSET(0x14366260)
#define SYSTEM_IO_STREAMREADER_THROWASYNCIOINPROGRESS_OFFSET UNITYSDK_OFFSET(0x143675D0)
#define SYSTEM_IO_STREAMREADER__CCTOR_OFFSET UNITYSDK_OFFSET(0x143676E0)
#define SYSTEM_IO_STREAMREADER__CTOR_10_OFFSET UNITYSDK_OFFSET(0x14368670)
#define SYSTEM_IO_STREAMREADER__CTOR_11_OFFSET UNITYSDK_OFFSET(0x143686D0)
#define SYSTEM_IO_STREAMREADER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x143668F0)
#define SYSTEM_IO_STREAMREADER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14366420)
#define SYSTEM_IO_STREAMREADER__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14366D20)
#define SYSTEM_IO_STREAMREADER__CTOR_4_OFFSET UNITYSDK_OFFSET(0x143677D0)
#define SYSTEM_IO_STREAMREADER__CTOR_5_OFFSET UNITYSDK_OFFSET(0x14366980)
#define SYSTEM_IO_STREAMREADER__CTOR_6_OFFSET UNITYSDK_OFFSET(0x14367A40)
#define SYSTEM_IO_STREAMREADER__CTOR_7_OFFSET UNITYSDK_OFFSET(0x14367CF0)
#define SYSTEM_IO_STREAMREADER__CTOR_8_OFFSET UNITYSDK_OFFSET(0x14367A60)
#define SYSTEM_IO_STREAMREADER__CTOR_9_OFFSET UNITYSDK_OFFSET(0x14368650)
#define SYSTEM_IO_STREAMREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x14366400)

namespace System::IO
{
	inline static constexpr unsigned int StreamReader_TypeDefinitionIndex = 43143;

	class StreamReader : public ::System::IO::TextReader
	{
	public:
		static ::System::IO::StreamReader** StaticGet_Null()
		{
			return (::System::IO::StreamReader**)Il2CppClass::FromTypeDefinitionIndex(StreamReader_TypeDefinitionIndex)->GetStaticField(0x2CCA0, 2);
		}
		::System::Text::Encoding* _encoding; // 0x18
		::System::IO::Stream* _stream; // 0x20
		::Il2CppArray<::System::Byte>* _byteBuffer; // 0x28
		::System::Text::Decoder* _decoder; // 0x30
		::System::Threading::Tasks::Task* _asyncReadTask; // 0x38
		::Il2CppArray<::System::Char>* _charBuffer; // 0x40
		::System::Int32 _maxCharsPerBuffer; // 0x48
		::System::Int32 _charLen; // 0x4C
		::System::Int32 _charPos; // 0x50
		::System::Int32 _byteLen; // 0x54
		::System::Int32 _bytePos; // 0x58
		::System::Boolean _isBlocked; // 0x5C
		::System::Boolean _detectEncoding; // 0x5D
		::System::Boolean _checkPreamble; // 0x5E
		::System::Boolean _closable; // 0x5F

		::System::Void _ctor(::System::String* F3750C4E81B54C2E, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Boolean A681AB242559EB14)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Text::Encoding*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__CTOR_OFFSET))(this, F3750C4E81B54C2E, AAB44AA58E7E984B, A681AB242559EB14);
		}

		::System::Void _ctor_1(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__CTOR_1_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Void _ctor_2(::System::String* F3750C4E81B54C2E, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Boolean A681AB242559EB14, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Text::Encoding*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__CTOR_2_OFFSET))(this, F3750C4E81B54C2E, AAB44AA58E7E984B, A681AB242559EB14, E24CCF5EA8CFE8C7);
		}

		::System::Void _ctor_3(::System::String* F3750C4E81B54C2E, ::System::Text::Encoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__CTOR_3_OFFSET))(this, F3750C4E81B54C2E, AAB44AA58E7E984B);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__CCTOR_OFFSET))();
		}

		::System::Void _ctor_4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__CTOR_4_OFFSET))(this);
		}

		::System::Void _ctor_5(::System::String* F3750C4E81B54C2E, ::System::Boolean A681AB242559EB14)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__CTOR_5_OFFSET))(this, F3750C4E81B54C2E, A681AB242559EB14);
		}

		::System::Void _ctor_6(::System::IO::Stream* EB30153A0677D6FC, ::System::Text::Encoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__CTOR_6_OFFSET))(this, EB30153A0677D6FC, AAB44AA58E7E984B);
		}

		::System::Void _ctor_7(::System::IO::Stream* EB30153A0677D6FC, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Boolean A681AB242559EB14, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__CTOR_7_OFFSET))(this, EB30153A0677D6FC, AAB44AA58E7E984B, A681AB242559EB14, E24CCF5EA8CFE8C7);
		}

		::System::Void _ctor_8(::System::IO::Stream* EB30153A0677D6FC, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Boolean A681AB242559EB14, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Boolean F2A873127A611C61)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__CTOR_8_OFFSET))(this, EB30153A0677D6FC, AAB44AA58E7E984B, A681AB242559EB14, E24CCF5EA8CFE8C7, F2A873127A611C61);
		}

		::System::Void _ctor_9(::System::IO::Stream* EB30153A0677D6FC, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Boolean A681AB242559EB14)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__CTOR_9_OFFSET))(this, EB30153A0677D6FC, AAB44AA58E7E984B, A681AB242559EB14);
		}

		::System::Void _ctor_10(::System::IO::Stream* EB30153A0677D6FC, ::System::Boolean A681AB242559EB14)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__CTOR_10_OFFSET))(this, EB30153A0677D6FC, A681AB242559EB14);
		}

		::System::Void _ctor_11(::System::IO::Stream* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__CTOR_11_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Int32 Read(::System::Span_1<::System::Char> BB05D173188559F3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_READ_OFFSET))(this, BB05D173188559F3);
		}

		::System::Void Init(::System::IO::Stream* EB30153A0677D6FC, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Boolean A681AB242559EB14, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Boolean F2A873127A611C61)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_INIT_OFFSET))(this, EB30153A0677D6FC, AAB44AA58E7E984B, A681AB242559EB14, E24CCF5EA8CFE8C7, F2A873127A611C61);
		}

		::System::Boolean get_EndOfStream()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_GET_ENDOFSTREAM_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_CLOSE_OFFSET))(this);
		}

		::System::String* ReadLine()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_READLINE_OFFSET))(this);
		}

		::System::String* ReadToEnd()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_READTOEND_OFFSET))(this);
		}

		::System::Int32 ReadSpan(::System::Span_1<::System::Char> BB05D173188559F3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_READSPAN_OFFSET))(this, BB05D173188559F3);
		}

		::System::Int32 ReadBuffer(::System::Span_1<::System::Char> A8FC3ECBEAB85A41, ::System::Boolean& F21B21DDD07C686E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::Char>, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_READBUFFER_OFFSET))(this, A8FC3ECBEAB85A41, F21B21DDD07C686E);
		}

		::System::Void DetectEncoding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_DETECTENCODING_OFFSET))(this);
		}

		::System::Void CheckAsyncTaskInProgress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_CHECKASYNCTASKINPROGRESS_OFFSET))(this);
		}

		::System::Int32 Peek()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_PEEK_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadBufferAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_READBUFFERASYNC_OFFSET))(this);
		}

		::System::Void CompressBuffer(::System::Int32 FE6160C56CD6FF71)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_COMPRESSBUFFER_OFFSET))(this, FE6160C56CD6FF71);
		}

		::System::Void Init_1(::System::IO::Stream* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_INIT_1_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Void DiscardBufferedData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_DISCARDBUFFEREDDATA_OFFSET))(this);
		}

		::System::Boolean IsPreamble()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_ISPREAMBLE_OFFSET))(this);
		}

		::System::Int32 ReadBlock(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_READBLOCK_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Boolean get_LeaveOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_GET_LEAVEOPEN_OFFSET))(this);
		}

		::System::Threading::Tasks::ValueTask_1<::System::Int32> ReadAsyncInternal(::System::Memory_1<::System::Char> BB05D173188559F3, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::ValueTask_1<::System::Int32>(*)(::PVOID, ::System::Memory_1<::System::Char>, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_READASYNCINTERNAL_OFFSET))(this, BB05D173188559F3, F1DBA2B15F6F3AC5);
		}

		::System::Int32 Read_1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_READ_1_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::String*>* ReadToEndAsyncInternal()
		{
			return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_READTOENDASYNCINTERNAL_OFFSET))(this);
		}

		::System::Int32 Read_2(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_READ_2_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Boolean DataAvailable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_DATAAVAILABLE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::String*>* ReadToEndAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_READTOENDASYNC_OFFSET))(this);
		}

		::System::Int32 ReadBuffer_1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_READBUFFER_1_OFFSET))(this);
		}

		static ::System::Void ThrowAsyncIOInProgress()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_THROWASYNCIOINPROGRESS_OFFSET))();
		}

		::System::IO::Stream* get_BaseStream()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_GET_BASESTREAM_OFFSET))(this);
		}

		::System::Text::Encoding* get_CurrentEncoding()
		{
			return ((::System::Text::Encoding*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER_GET_CURRENTENCODING_OFFSET))(this);
		}
	};
}
