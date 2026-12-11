#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/TextReader.h"

namespace System { class String; }

#define SYSTEM_IO_TEXTREADER_NULLTEXTREADER_READLINE_OFFSET UNITYSDK_OFFSET(0x142D8F10)
#define SYSTEM_IO_TEXTREADER_NULLTEXTREADER_READ_OFFSET UNITYSDK_OFFSET(0x142D8F00)
#define SYSTEM_IO_TEXTREADER_NULLTEXTREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x142D89A0)

namespace System::IO
{
	inline static constexpr unsigned int TextReader_NullTextReader_TypeDefinitionIndex = 42776;

	class TextReader_NullTextReader : public ::System::IO::TextReader
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_NULLTEXTREADER__CTOR_OFFSET))(this);
		}

		::System::Int32 Read(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_NULLTEXTREADER_READ_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::String* ReadLine()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_NULLTEXTREADER_READLINE_OFFSET))(this);
		}
	};
}
