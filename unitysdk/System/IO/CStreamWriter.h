#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/StreamWriter.h"

namespace System { class String; }
namespace System { class TermInfoDriver; }
namespace System::IO { class Stream; }
namespace System::Text { class Encoding; }

#define SYSTEM_IO_CSTREAMWRITER_INTERNALWRITECHARS_OFFSET UNITYSDK_OFFSET(0x1425BA60)
#define SYSTEM_IO_CSTREAMWRITER_INTERNALWRITECHAR_OFFSET UNITYSDK_OFFSET(0x1425BD00)
#define SYSTEM_IO_CSTREAMWRITER_INTERNALWRITESTRING_OFFSET UNITYSDK_OFFSET(0x1425BDA0)
#define SYSTEM_IO_CSTREAMWRITER_WRITELINE_OFFSET UNITYSDK_OFFSET(0x1425C470)
#define SYSTEM_IO_CSTREAMWRITER_WRITE_1_OFFSET UNITYSDK_OFFSET(0x1425BE40)
#define SYSTEM_IO_CSTREAMWRITER_WRITE_2_OFFSET UNITYSDK_OFFSET(0x1425C1D0)
#define SYSTEM_IO_CSTREAMWRITER_WRITE_3_OFFSET UNITYSDK_OFFSET(0x1425C210)
#define SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x1425BB00)
#define SYSTEM_IO_CSTREAMWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x1425C360)

namespace System::IO
{
	inline static constexpr unsigned int CStreamWriter_TypeDefinitionIndex = 42506;

	class CStreamWriter : public ::System::IO::StreamWriter
	{
	public:
		::System::TermInfoDriver* driver; // 0x70

		::System::Void _ctor(::System::IO::Stream* EB30153A0677D6FC, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Boolean F2A873127A611C61)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_CSTREAMWRITER__CTOR_OFFSET))(this, EB30153A0677D6FC, AAB44AA58E7E984B, F2A873127A611C61);
		}

		::System::Void InternalWriteChars(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 FE6160C56CD6FF71)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_CSTREAMWRITER_INTERNALWRITECHARS_OFFSET))(this, BB05D173188559F3, FE6160C56CD6FF71);
		}

		::System::Void Write(::System::Char B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::Void InternalWriteString(::System::String* B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_CSTREAMWRITER_INTERNALWRITESTRING_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::Void Write_1(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_CSTREAMWRITER_WRITE_1_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Void Write_2(::Il2CppArray<::System::Char>* B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + SYSTEM_IO_CSTREAMWRITER_WRITE_2_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::Void Write_3(::System::String* B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_CSTREAMWRITER_WRITE_3_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::Void InternalWriteChar(::System::Char B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_IO_CSTREAMWRITER_INTERNALWRITECHAR_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::Void WriteLine(::System::String* B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_CSTREAMWRITER_WRITELINE_OFFSET))(this, B46EDD121193FFAE);
		}
	};
}
