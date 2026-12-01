#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Diagnostics { class TraceListenerCollection; }

#define SYSTEM_DIAGNOSTICS_DEBUG_ASSERT_1_OFFSET UNITYSDK_OFFSET(0x1EE46210)
#define SYSTEM_DIAGNOSTICS_DEBUG_ASSERT_2_OFFSET UNITYSDK_OFFSET(0x1EE46220)
#define SYSTEM_DIAGNOSTICS_DEBUG_ASSERT_3_OFFSET UNITYSDK_OFFSET(0x1EE46230)
#define SYSTEM_DIAGNOSTICS_DEBUG_ASSERT_OFFSET UNITYSDK_OFFSET(0x1EE461F0)
#define SYSTEM_DIAGNOSTICS_DEBUG_CLOSE_OFFSET UNITYSDK_OFFSET(0x1EE461E0)
#define SYSTEM_DIAGNOSTICS_DEBUG_FAIL_1_OFFSET UNITYSDK_OFFSET(0x1EE46280)
#define SYSTEM_DIAGNOSTICS_DEBUG_FAIL_OFFSET UNITYSDK_OFFSET(0x1EE46270)
#define SYSTEM_DIAGNOSTICS_DEBUG_FLUSH_OFFSET UNITYSDK_OFFSET(0x1EE461D0)
#define SYSTEM_DIAGNOSTICS_DEBUG_GET_AUTOFLUSH_OFFSET UNITYSDK_OFFSET(0x1EE46130)
#define SYSTEM_DIAGNOSTICS_DEBUG_GET_INDENTLEVEL_OFFSET UNITYSDK_OFFSET(0x1EE46150)
#define SYSTEM_DIAGNOSTICS_DEBUG_GET_INDENTSIZE_OFFSET UNITYSDK_OFFSET(0x1EE461B0)
#define SYSTEM_DIAGNOSTICS_DEBUG_GET_LISTENERS_OFFSET UNITYSDK_OFFSET(0x1EE46120)
#define SYSTEM_DIAGNOSTICS_DEBUG_INDENT_OFFSET UNITYSDK_OFFSET(0x1EE46400)
#define SYSTEM_DIAGNOSTICS_DEBUG_PRINT_1_OFFSET UNITYSDK_OFFSET(0x1EE462A0)
#define SYSTEM_DIAGNOSTICS_DEBUG_PRINT_OFFSET UNITYSDK_OFFSET(0x1EE46290)
#define SYSTEM_DIAGNOSTICS_DEBUG_SET_AUTOFLUSH_OFFSET UNITYSDK_OFFSET(0x1EE46140)
#define SYSTEM_DIAGNOSTICS_DEBUG_SET_INDENTLEVEL_OFFSET UNITYSDK_OFFSET(0x1EE461A0)
#define SYSTEM_DIAGNOSTICS_DEBUG_SET_INDENTSIZE_OFFSET UNITYSDK_OFFSET(0x1EE461C0)
#define SYSTEM_DIAGNOSTICS_DEBUG_UNINDENT_OFFSET UNITYSDK_OFFSET(0x1EE46410)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITEIF_1_OFFSET UNITYSDK_OFFSET(0x1EE46390)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITEIF_2_OFFSET UNITYSDK_OFFSET(0x1EE463A0)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITEIF_3_OFFSET UNITYSDK_OFFSET(0x1EE463B0)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITEIF_OFFSET UNITYSDK_OFFSET(0x1EE46380)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITELINEIF_1_OFFSET UNITYSDK_OFFSET(0x1EE463D0)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITELINEIF_2_OFFSET UNITYSDK_OFFSET(0x1EE463E0)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITELINEIF_3_OFFSET UNITYSDK_OFFSET(0x1EE463F0)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITELINEIF_OFFSET UNITYSDK_OFFSET(0x1EE463C0)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITELINE_1_OFFSET UNITYSDK_OFFSET(0x1EE46320)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITELINE_2_OFFSET UNITYSDK_OFFSET(0x1EE46330)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITELINE_3_OFFSET UNITYSDK_OFFSET(0x1EE46340)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITELINE_4_OFFSET UNITYSDK_OFFSET(0x1EE46350)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITELINE_OFFSET UNITYSDK_OFFSET(0x1EE46310)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITE_1_OFFSET UNITYSDK_OFFSET(0x1EE462E0)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITE_2_OFFSET UNITYSDK_OFFSET(0x1EE462F0)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITE_3_OFFSET UNITYSDK_OFFSET(0x1EE46300)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITE_OFFSET UNITYSDK_OFFSET(0x1EE462D0)

namespace System::Diagnostics
{
	inline static constexpr unsigned int Debug_TypeDefinitionIndex = 2753;

	class Debug : public ::System::Object
	{
	public:
		static ::System::Diagnostics::TraceListenerCollection* get_Listeners()
		{
			return ((::System::Diagnostics::TraceListenerCollection*(*)())((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_GET_LISTENERS_OFFSET))();
		}

		static ::System::Boolean get_AutoFlush()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_GET_AUTOFLUSH_OFFSET))();
		}

		static ::System::Void set_AutoFlush(::System::Boolean value)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_SET_AUTOFLUSH_OFFSET))(value);
		}

		static ::System::Int32 get_IndentLevel()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_GET_INDENTLEVEL_OFFSET))();
		}

		static ::System::Void set_IndentLevel(::System::Int32 value)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_SET_INDENTLEVEL_OFFSET))(value);
		}

		static ::System::Int32 get_IndentSize()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_GET_INDENTSIZE_OFFSET))();
		}

		static ::System::Void set_IndentSize(::System::Int32 value)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_SET_INDENTSIZE_OFFSET))(value);
		}

		static ::System::Void Flush()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_FLUSH_OFFSET))();
		}

		static ::System::Void Close()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_CLOSE_OFFSET))();
		}

		static ::System::Void Assert(::System::Boolean condition)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_ASSERT_OFFSET))(condition);
		}

		static ::System::Void Assert_1(::System::Boolean condition, ::System::String* message)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_ASSERT_1_OFFSET))(condition, message);
		}

		static ::System::Void Assert_2(::System::Boolean condition, ::System::String* message, ::System::String* detailMessage)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_ASSERT_2_OFFSET))(condition, message, detailMessage);
		}

		static ::System::Void Assert_3(::System::Boolean condition, ::System::String* message, ::System::String* detailMessageFormat, ::Il2CppArray<::System::Object*>* args)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_ASSERT_3_OFFSET))(condition, message, detailMessageFormat, args);
		}

		static ::System::Void Fail(::System::String* message)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_FAIL_OFFSET))(message);
		}

		static ::System::Void Fail_1(::System::String* message, ::System::String* detailMessage)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_FAIL_1_OFFSET))(message, detailMessage);
		}

		static ::System::Void Print(::System::String* message)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_PRINT_OFFSET))(message);
		}

		static ::System::Void Print_1(::System::String* format, ::Il2CppArray<::System::Object*>* args)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_PRINT_1_OFFSET))(format, args);
		}

		static ::System::Void Write(::System::String* message)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITE_OFFSET))(message);
		}

		static ::System::Void Write_1(::System::Object* value)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITE_1_OFFSET))(value);
		}

		static ::System::Void Write_2(::System::String* message, ::System::String* category)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITE_2_OFFSET))(message, category);
		}

		static ::System::Void Write_3(::System::Object* value, ::System::String* category)
		{
			return ((::System::Void(*)(::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITE_3_OFFSET))(value, category);
		}

		static ::System::Void WriteLine(::System::String* message)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITELINE_OFFSET))(message);
		}

		static ::System::Void WriteLine_1(::System::Object* value)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITELINE_1_OFFSET))(value);
		}

		static ::System::Void WriteLine_2(::System::String* message, ::System::String* category)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITELINE_2_OFFSET))(message, category);
		}

		static ::System::Void WriteLine_3(::System::Object* value, ::System::String* category)
		{
			return ((::System::Void(*)(::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITELINE_3_OFFSET))(value, category);
		}

		static ::System::Void WriteLine_4(::System::String* format, ::Il2CppArray<::System::Object*>* args)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITELINE_4_OFFSET))(format, args);
		}

		static ::System::Void WriteIf(::System::Boolean condition, ::System::String* message)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITEIF_OFFSET))(condition, message);
		}

		static ::System::Void WriteIf_1(::System::Boolean condition, ::System::Object* value)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITEIF_1_OFFSET))(condition, value);
		}

		static ::System::Void WriteIf_2(::System::Boolean condition, ::System::String* message, ::System::String* category)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITEIF_2_OFFSET))(condition, message, category);
		}

		static ::System::Void WriteIf_3(::System::Boolean condition, ::System::Object* value, ::System::String* category)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITEIF_3_OFFSET))(condition, value, category);
		}

		static ::System::Void WriteLineIf(::System::Boolean condition, ::System::String* message)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITELINEIF_OFFSET))(condition, message);
		}

		static ::System::Void WriteLineIf_1(::System::Boolean condition, ::System::Object* value)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITELINEIF_1_OFFSET))(condition, value);
		}

		static ::System::Void WriteLineIf_2(::System::Boolean condition, ::System::String* message, ::System::String* category)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITELINEIF_2_OFFSET))(condition, message, category);
		}

		static ::System::Void WriteLineIf_3(::System::Boolean condition, ::System::Object* value, ::System::String* category)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_WRITELINEIF_3_OFFSET))(condition, value, category);
		}

		static ::System::Void Indent()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_INDENT_OFFSET))();
		}

		static ::System::Void Unindent()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUG_UNINDENT_OFFSET))();
		}
	};
}
