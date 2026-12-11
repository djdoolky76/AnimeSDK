#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/StreamWriter.h"

namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Text { class Encoding; }

#define SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x1421BDB0)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_1_OFFSET UNITYSDK_OFFSET(0x1421BE60)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_2_OFFSET UNITYSDK_OFFSET(0x1421BF80)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_3_OFFSET UNITYSDK_OFFSET(0x1421C020)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x1421BD10)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x1421BF00)

namespace System::IO
{
	inline static constexpr unsigned int UnexceptionalStreamWriter_TypeDefinitionIndex = 42273;

	class UnexceptionalStreamWriter : public ::System::IO::StreamWriter
	{
	public:
		::System::Void _ctor(::System::IO::Stream* EB30153A0677D6FC, ::System::Text::Encoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER__CTOR_OFFSET))(this, EB30153A0677D6FC, AAB44AA58E7E984B);
		}

		::System::Void Write(::Il2CppArray<::System::Char>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_FLUSH_OFFSET))(this);
		}

		::System::Void Write_1(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Write_2(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_2_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Void Write_3(::System::Char E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_3_OFFSET))(this, E195662459BB85EA);
		}
	};
}
