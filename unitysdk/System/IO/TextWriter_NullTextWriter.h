#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/TextWriter.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class Encoding; }

#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x142E0300)
#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_1_OFFSET UNITYSDK_OFFSET(0x142E03A0)
#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_2_OFFSET UNITYSDK_OFFSET(0x142E03B0)
#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_OFFSET UNITYSDK_OFFSET(0x142E0390)
#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITE_1_OFFSET UNITYSDK_OFFSET(0x142E0380)
#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITE_2_OFFSET UNITYSDK_OFFSET(0x142E03C0)
#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x142E0370)
#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x142DF390)

namespace System::IO
{
	inline static constexpr unsigned int TextWriter_NullTextWriter_TypeDefinitionIndex = 42789;

	class TextWriter_NullTextWriter : public ::System::IO::TextWriter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER__CTOR_OFFSET))(this);
		}

		::System::Text::Encoding* get_Encoding()
		{
			return ((::System::Text::Encoding*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_GET_ENCODING_OFFSET))(this);
		}

		::System::Void Write(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITE_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Void Write_1(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITE_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteLine()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_OFFSET))(this);
		}

		::System::Void WriteLine_1(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteLine_2(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Write_2(::System::Char E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITE_2_OFFSET))(this, E195662459BB85EA);
		}
	};
}
