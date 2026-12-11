#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MarshalByRefObject.h"
#include "unitysdk/System/Threading/Tasks/ValueTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Memory_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class String; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_IO_TEXTREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x142D8470)
#define SYSTEM_IO_TEXTREADER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x142D8610)
#define SYSTEM_IO_TEXTREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x142D8420)
#define SYSTEM_IO_TEXTREADER_PEEK_OFFSET UNITYSDK_OFFSET(0x142D89C0)
#define SYSTEM_IO_TEXTREADER_READASYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0x142D8710)
#define SYSTEM_IO_TEXTREADER_READBLOCK_OFFSET UNITYSDK_OFFSET(0x142D85B0)
#define SYSTEM_IO_TEXTREADER_READLINE_OFFSET UNITYSDK_OFFSET(0x142D8C10)
#define SYSTEM_IO_TEXTREADER_READTOENDASYNC_OFFSET UNITYSDK_OFFSET(0x142D84A0)
#define SYSTEM_IO_TEXTREADER_READTOEND_OFFSET UNITYSDK_OFFSET(0x142D89D0)
#define SYSTEM_IO_TEXTREADER_READ_1_OFFSET UNITYSDK_OFFSET(0x142D8620)
#define SYSTEM_IO_TEXTREADER_READ_2_OFFSET UNITYSDK_OFFSET(0x142D8CE0)
#define SYSTEM_IO_TEXTREADER_READ_OFFSET UNITYSDK_OFFSET(0x142D8160)
#define SYSTEM_IO_TEXTREADER_SYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x142D8630)
#define SYSTEM_IO_TEXTREADER__CCTOR_OFFSET UNITYSDK_OFFSET(0x142D8960)
#define SYSTEM_IO_TEXTREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x142D8450)

namespace System::IO
{
	inline static constexpr unsigned int TextReader_TypeDefinitionIndex = 42780;

	class TextReader : public ::System::MarshalByRefObject
	{
	public:
		static ::System::IO::TextReader** StaticGet_Null()
		{
			return (::System::IO::TextReader**)Il2CppClass::FromTypeDefinitionIndex(TextReader_TypeDefinitionIndex)->GetStaticField(0x2CAD8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER__CCTOR_OFFSET))();
		}

		::System::Int32 Read(::System::Span_1<::System::Char> BB05D173188559F3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_READ_OFFSET))(this, BB05D173188559F3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_DISPOSE_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_CLOSE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::String*>* ReadToEndAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_READTOENDASYNC_OFFSET))(this);
		}

		::System::Int32 ReadBlock(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_READBLOCK_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::Int32 Read_1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_READ_1_OFFSET))(this);
		}

		static ::System::IO::TextReader* Synchronized(::System::IO::TextReader* E7463CBF5EA2F720)
		{
			return ((::System::IO::TextReader*(*)(::System::IO::TextReader*))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_SYNCHRONIZED_OFFSET))(E7463CBF5EA2F720);
		}

		::System::Threading::Tasks::ValueTask_1<::System::Int32> ReadAsyncInternal(::System::Memory_1<::System::Char> BB05D173188559F3, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::ValueTask_1<::System::Int32>(*)(::PVOID, ::System::Memory_1<::System::Char>, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_READASYNCINTERNAL_OFFSET))(this, BB05D173188559F3, F1DBA2B15F6F3AC5);
		}

		::System::Int32 Peek()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_PEEK_OFFSET))(this);
		}

		::System::String* ReadToEnd()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_READTOEND_OFFSET))(this);
		}

		::System::String* ReadLine()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_READLINE_OFFSET))(this);
		}

		::System::Int32 Read_2(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER_READ_2_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}
	};
}
