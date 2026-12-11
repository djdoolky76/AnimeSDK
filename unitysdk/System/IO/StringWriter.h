#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/TextWriter.h"

namespace System { class IFormatProvider; }
namespace System { class String; }
namespace System::Text { class Encoding; }
namespace System::Text { class StringBuilder; }
namespace System::Text { class UnicodeEncoding; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_IO_STRINGWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x143D8860)
#define SYSTEM_IO_STRINGWRITER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x143D87B0)
#define SYSTEM_IO_STRINGWRITER_FLUSHASYNC_OFFSET UNITYSDK_OFFSET(0x143D88F0)
#define SYSTEM_IO_STRINGWRITER_GETSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x143D8980)
#define SYSTEM_IO_STRINGWRITER_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x143D8880)
#define SYSTEM_IO_STRINGWRITER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x143D8B40)
#define SYSTEM_IO_STRINGWRITER_WRITEASYNC_1_OFFSET UNITYSDK_OFFSET(0x143D8990)
#define SYSTEM_IO_STRINGWRITER_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0x143D87C0)
#define SYSTEM_IO_STRINGWRITER_WRITELINEASYNC_OFFSET UNITYSDK_OFFSET(0x143D8810)
#define SYSTEM_IO_STRINGWRITER_WRITE_1_OFFSET UNITYSDK_OFFSET(0x143D89E0)
#define SYSTEM_IO_STRINGWRITER_WRITE_2_OFFSET UNITYSDK_OFFSET(0x143D8B70)
#define SYSTEM_IO_STRINGWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x143D8780)
#define SYSTEM_IO_STRINGWRITER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x143D86A0)
#define SYSTEM_IO_STRINGWRITER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x143D8930)
#define SYSTEM_IO_STRINGWRITER__CTOR_3_OFFSET UNITYSDK_OFFSET(0x143D8BB0)
#define SYSTEM_IO_STRINGWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x143D8670)

namespace System::IO
{
	inline static constexpr unsigned int StringWriter_TypeDefinitionIndex = 43496;

	class StringWriter : public ::System::IO::TextWriter
	{
	public:
		static ::System::Text::UnicodeEncoding** StaticGet_m_encoding()
		{
			return (::System::Text::UnicodeEncoding**)Il2CppClass::FromTypeDefinitionIndex(StringWriter_TypeDefinitionIndex)->GetStaticField(0x2CEB0, 2);
		}
		::System::Text::StringBuilder* _sb; // 0x30
		::System::Boolean _isOpen; // 0x38

		::System::Void _ctor(::System::Text::StringBuilder* F6B9AE4BB8478CD7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER__CTOR_OFFSET))(this, F6B9AE4BB8478CD7);
		}

		::System::Void _ctor_1(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER__CTOR_1_OFFSET))(this, F6B9AE4BB8478CD7, B3F8F3EB8FDB9791);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER__CTOR_2_OFFSET))(this);
		}

		::System::Void _ctor_3(::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::Void(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER__CTOR_3_OFFSET))(this, B3F8F3EB8FDB9791);
		}

		::System::Void Write(::System::Char E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER_WRITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Threading::Tasks::Task* WriteAsync(::System::String* E195662459BB85EA)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER_WRITEASYNC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task* WriteLineAsync(::System::String* E195662459BB85EA)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER_WRITELINEASYNC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER_CLOSE_OFFSET))(this);
		}

		::System::Text::Encoding* get_Encoding()
		{
			return ((::System::Text::Encoding*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER_GET_ENCODING_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* FlushAsync()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER_FLUSHASYNC_OFFSET))(this);
		}

		::System::Text::StringBuilder* GetStringBuilder()
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER_GETSTRINGBUILDER_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* WriteAsync_1(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER_WRITEASYNC_1_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Void Write_1(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER_WRITE_1_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER_TOSTRING_OFFSET))(this);
		}

		::System::Void Write_2(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STRINGWRITER_WRITE_2_OFFSET))(this, E195662459BB85EA);
		}
	};
}
