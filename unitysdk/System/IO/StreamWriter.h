#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/TextWriter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ReadOnlyMemory_1.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Text { class Encoder; }
namespace System::Text { class Encoding; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_IO_STREAMWRITER_CHECKASYNCTASKINPROGRESS_OFFSET UNITYSDK_OFFSET(0x1426C760)
#define SYSTEM_IO_STREAMWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1426E860)
#define SYSTEM_IO_STREAMWRITER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1426D270)
#define SYSTEM_IO_STREAMWRITER_FLUSHASYNCINTERNAL_1_OFFSET UNITYSDK_OFFSET(0x1426D520)
#define SYSTEM_IO_STREAMWRITER_FLUSHASYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0x1426CAC0)
#define SYSTEM_IO_STREAMWRITER_FLUSHASYNC_OFFSET UNITYSDK_OFFSET(0x1426D450)
#define SYSTEM_IO_STREAMWRITER_FLUSH_1_OFFSET UNITYSDK_OFFSET(0x1426E920)
#define SYSTEM_IO_STREAMWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x1426C910)
#define SYSTEM_IO_STREAMWRITER_GET_BASESTREAM_OFFSET UNITYSDK_OFFSET(0x1426E830)
#define SYSTEM_IO_STREAMWRITER_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x1426C3E0)
#define SYSTEM_IO_STREAMWRITER_GET_LEAVEOPEN_OFFSET UNITYSDK_OFFSET(0x1426D260)
#define SYSTEM_IO_STREAMWRITER_GET_UTF8NOBOM_OFFSET UNITYSDK_OFFSET(0x1426CF00)
#define SYSTEM_IO_STREAMWRITER_INIT_OFFSET UNITYSDK_OFFSET(0x1426C670)
#define SYSTEM_IO_STREAMWRITER_SET_AUTOFLUSH_OFFSET UNITYSDK_OFFSET(0x1426E180)
#define SYSTEM_IO_STREAMWRITER_SET_CHARPOS_PROP_OFFSET UNITYSDK_OFFSET(0x1426E940)
#define SYSTEM_IO_STREAMWRITER_SET_HAVEWRITTENPREAMBLE_PROP_OFFSET UNITYSDK_OFFSET(0x1426D440)
#define SYSTEM_IO_STREAMWRITER_THROWASYNCIOINPROGRESS_OFFSET UNITYSDK_OFFSET(0x1426C830)
#define SYSTEM_IO_STREAMWRITER_WRITEASYNCINTERNAL_1_OFFSET UNITYSDK_OFFSET(0x1426D150)
#define SYSTEM_IO_STREAMWRITER_WRITEASYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0x1426DA40)
#define SYSTEM_IO_STREAMWRITER_WRITEASYNC_1_OFFSET UNITYSDK_OFFSET(0x1426E4C0)
#define SYSTEM_IO_STREAMWRITER_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0x1426DD10)
#define SYSTEM_IO_STREAMWRITER_WRITELINEASYNC_1_OFFSET UNITYSDK_OFFSET(0x1426D7F0)
#define SYSTEM_IO_STREAMWRITER_WRITELINEASYNC_OFFSET UNITYSDK_OFFSET(0x1426CF30)
#define SYSTEM_IO_STREAMWRITER_WRITELINE_OFFSET UNITYSDK_OFFSET(0x1426DF40)
#define SYSTEM_IO_STREAMWRITER_WRITESPAN_OFFSET UNITYSDK_OFFSET(0x1426CC00)
#define SYSTEM_IO_STREAMWRITER_WRITE_1_OFFSET UNITYSDK_OFFSET(0x1426DB70)
#define SYSTEM_IO_STREAMWRITER_WRITE_2_OFFSET UNITYSDK_OFFSET(0x1426E9D0)
#define SYSTEM_IO_STREAMWRITER_WRITE_3_OFFSET UNITYSDK_OFFSET(0x1426ED30)
#define SYSTEM_IO_STREAMWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x1426C890)
#define SYSTEM_IO_STREAMWRITER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1426CE60)
#define SYSTEM_IO_STREAMWRITER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1426C4A0)
#define SYSTEM_IO_STREAMWRITER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1426E1C0)
#define SYSTEM_IO_STREAMWRITER__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1426E240)
#define SYSTEM_IO_STREAMWRITER__CTOR_4_OFFSET UNITYSDK_OFFSET(0x1426E840)
#define SYSTEM_IO_STREAMWRITER__CTOR_5_OFFSET UNITYSDK_OFFSET(0x1426E8E0)
#define SYSTEM_IO_STREAMWRITER__CTOR_6_OFFSET UNITYSDK_OFFSET(0x1426E900)
#define SYSTEM_IO_STREAMWRITER__CTOR_7_OFFSET UNITYSDK_OFFSET(0x1426E950)
#define SYSTEM_IO_STREAMWRITER__CTOR_8_OFFSET UNITYSDK_OFFSET(0x1426ECB0)
#define SYSTEM_IO_STREAMWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x1426C3F0)

namespace System::IO
{
	inline static constexpr unsigned int StreamWriter_TypeDefinitionIndex = 42548;

	class StreamWriter : public ::System::IO::TextWriter
	{
	public:
		static ::System::IO::StreamWriter** StaticGet_Null()
		{
			return (::System::IO::StreamWriter**)Il2CppClass::FromTypeDefinitionIndex(StreamWriter_TypeDefinitionIndex)->GetStaticField(0x2CA10, 2);
		}
		::Il2CppArray<::System::Char>* _charBuffer; // 0x30
		::Il2CppArray<::System::Byte>* _byteBuffer; // 0x38
		::System::IO::Stream* _stream; // 0x40
		::System::Text::Encoding* _encoding; // 0x48
		::System::Text::Encoder* _encoder; // 0x50
		::System::Threading::Tasks::Task* _asyncWriteTask; // 0x58
		::System::Int32 _charPos; // 0x60
		::System::Boolean _autoFlush; // 0x64
		::System::Boolean _closable; // 0x65
		::System::Boolean _haveWrittenPreamble; // 0x66
		::System::Byte _padding0[0x1];
		::System::Int32 _charLen; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::IO::Stream* EB30153A0677D6FC, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Boolean F2A873127A611C61)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__CTOR_1_OFFSET))(this, EB30153A0677D6FC, AAB44AA58E7E984B, E24CCF5EA8CFE8C7, F2A873127A611C61);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__CCTOR_OFFSET))();
		}

		::System::Void _ctor_2(::System::String* F3750C4E81B54C2E, ::System::Boolean BC65CCA6E5994225)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__CTOR_2_OFFSET))(this, F3750C4E81B54C2E, BC65CCA6E5994225);
		}

		::System::Void _ctor_3(::System::String* F3750C4E81B54C2E, ::System::Boolean BC65CCA6E5994225, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Text::Encoding*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__CTOR_3_OFFSET))(this, F3750C4E81B54C2E, BC65CCA6E5994225, AAB44AA58E7E984B, E24CCF5EA8CFE8C7);
		}

		::System::Void _ctor_4(::System::IO::Stream* EB30153A0677D6FC, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__CTOR_4_OFFSET))(this, EB30153A0677D6FC, AAB44AA58E7E984B, E24CCF5EA8CFE8C7);
		}

		::System::Void _ctor_5(::System::String* F3750C4E81B54C2E, ::System::Boolean BC65CCA6E5994225, ::System::Text::Encoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__CTOR_5_OFFSET))(this, F3750C4E81B54C2E, BC65CCA6E5994225, AAB44AA58E7E984B);
		}

		::System::Void _ctor_6(::System::IO::Stream* EB30153A0677D6FC, ::System::Text::Encoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__CTOR_6_OFFSET))(this, EB30153A0677D6FC, AAB44AA58E7E984B);
		}

		::System::Void _ctor_7(::System::IO::Stream* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__CTOR_7_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Void _ctor_8(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__CTOR_8_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Text::Encoding* get_Encoding()
		{
			return ((::System::Text::Encoding*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_GET_ENCODING_OFFSET))(this);
		}

		::System::Void CheckAsyncTaskInProgress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_CHECKASYNCTASKINPROGRESS_OFFSET))(this);
		}

		::System::Void Write(::System::Char E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_WRITE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Threading::Tasks::Task* FlushAsyncInternal(::System::IO::StreamWriter* EDD16CB9D3165BD1, ::System::Boolean BBB0579C703170CD, ::System::Boolean E949DEB605E04DC2, ::Il2CppArray<::System::Char>* F9E2F3BECB96457F, ::System::Int32 F8848F64E8987672, ::System::Boolean F9E3D06735C840B0, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Text::Encoder* F052717B947B1A4B, ::Il2CppArray<::System::Byte>* B18381C335AD7D22, ::System::IO::Stream* EB30153A0677D6FC, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::System::IO::StreamWriter*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Boolean, ::System::Text::Encoding*, ::System::Text::Encoder*, ::Il2CppArray<::System::Byte>*, ::System::IO::Stream*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_FLUSHASYNCINTERNAL_OFFSET))(EDD16CB9D3165BD1, BBB0579C703170CD, E949DEB605E04DC2, F9E2F3BECB96457F, F8848F64E8987672, F9E3D06735C840B0, AAB44AA58E7E984B, F052717B947B1A4B, B18381C335AD7D22, EB30153A0677D6FC, F1DBA2B15F6F3AC5);
		}

		::System::Void WriteSpan(::System::ReadOnlySpan_1<::System::Char> BB05D173188559F3, ::System::Boolean E05869D59B78A194)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_WRITESPAN_OFFSET))(this, BB05D173188559F3, E05869D59B78A194);
		}

		::System::Threading::Tasks::Task* WriteLineAsync(::System::String* E195662459BB85EA)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_WRITELINEASYNC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_LeaveOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_GET_LEAVEOPEN_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void set_HaveWrittenPreamble_Prop(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_SET_HAVEWRITTENPREAMBLE_PROP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task* FlushAsync()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_FLUSHASYNC_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* WriteLineAsync_1()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_WRITELINEASYNC_1_OFFSET))(this);
		}

		::System::Void Write_1(::Il2CppArray<::System::Char>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_WRITE_1_OFFSET))(this, BB05D173188559F3);
		}

		::System::Threading::Tasks::Task* WriteAsync(::System::String* E195662459BB85EA)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_WRITEASYNC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteLine(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_WRITELINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AutoFlush(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_SET_AUTOFLUSH_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Threading::Tasks::Task* WriteAsyncInternal(::System::IO::StreamWriter* EDD16CB9D3165BD1, ::System::ReadOnlyMemory_1<::System::Char> FF234AD3F764F6AB, ::Il2CppArray<::System::Char>* F9E2F3BECB96457F, ::System::Int32 F8848F64E8987672, ::System::Int32 B7218938D3C111C7, ::Il2CppArray<::System::Char>* E4C7A14B1250846E, ::System::Boolean B8723139FC6B4026, ::System::Boolean E05869D59B78A194, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::System::IO::StreamWriter*, ::System::ReadOnlyMemory_1<::System::Char>, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Boolean, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_WRITEASYNCINTERNAL_OFFSET))(EDD16CB9D3165BD1, FF234AD3F764F6AB, F9E2F3BECB96457F, F8848F64E8987672, B7218938D3C111C7, E4C7A14B1250846E, B8723139FC6B4026, E05869D59B78A194, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task* FlushAsyncInternal_1(::System::Boolean BBB0579C703170CD, ::System::Boolean E949DEB605E04DC2, ::Il2CppArray<::System::Char>* EA937F90212513AA, ::System::Int32 F813015B5099BD3B, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_FLUSHASYNCINTERNAL_1_OFFSET))(this, BBB0579C703170CD, E949DEB605E04DC2, EA937F90212513AA, F813015B5099BD3B, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task* WriteAsync_1(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_WRITEASYNC_1_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		static ::System::Threading::Tasks::Task* WriteAsyncInternal_1(::System::IO::StreamWriter* EDD16CB9D3165BD1, ::System::String* E195662459BB85EA, ::Il2CppArray<::System::Char>* F9E2F3BECB96457F, ::System::Int32 F8848F64E8987672, ::System::Int32 B7218938D3C111C7, ::Il2CppArray<::System::Char>* E4C7A14B1250846E, ::System::Boolean B8723139FC6B4026, ::System::Boolean E05869D59B78A194)
		{
			return ((::System::Threading::Tasks::Task*(*)(::System::IO::StreamWriter*, ::System::String*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_WRITEASYNCINTERNAL_1_OFFSET))(EDD16CB9D3165BD1, E195662459BB85EA, F9E2F3BECB96457F, F8848F64E8987672, B7218938D3C111C7, E4C7A14B1250846E, B8723139FC6B4026, E05869D59B78A194);
		}

		::System::Void Init(::System::IO::Stream* F9E1FB089D5D0BF6, ::System::Text::Encoding* FB20BE5729D57627, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Boolean A028E3CF761F8E3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_INIT_OFFSET))(this, F9E1FB089D5D0BF6, FB20BE5729D57627, E24CCF5EA8CFE8C7, A028E3CF761F8E3E);
		}

		static ::System::Text::Encoding* get_UTF8NoBOM()
		{
			return ((::System::Text::Encoding*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_GET_UTF8NOBOM_OFFSET))();
		}

		::System::Void Flush(::System::Boolean BBB0579C703170CD, ::System::Boolean E949DEB605E04DC2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_FLUSH_OFFSET))(this, BBB0579C703170CD, E949DEB605E04DC2);
		}

		static ::System::Void ThrowAsyncIOInProgress()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_THROWASYNCIOINPROGRESS_OFFSET))();
		}

		::System::IO::Stream* get_BaseStream()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_GET_BASESTREAM_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_CLOSE_OFFSET))(this);
		}

		::System::Void Flush_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_FLUSH_1_OFFSET))(this);
		}

		::System::Void set_CharPos_Prop(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_SET_CHARPOS_PROP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Write_2(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_WRITE_2_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Void Write_3(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER_WRITE_3_OFFSET))(this, E195662459BB85EA);
		}
	};
}
