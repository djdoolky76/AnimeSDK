#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Diagnostics/StackTrace_TraceFormat.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Diagnostics { class StackFrame; }
namespace System::Reflection { class MethodBase; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_DIAGNOSTICS_STACKTRACE_ADDFRAMES_OFFSET UNITYSDK_OFFSET(0x14215200)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_CONVERTASYNCSTATEMACHINEMETHOD_OFFSET UNITYSDK_OFFSET(0x14215F80)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_GETAOTID_OFFSET UNITYSDK_OFFSET(0x142151C0)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_GETFRAMES_OFFSET UNITYSDK_OFFSET(0x14216580)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_GETFRAME_OFFSET UNITYSDK_OFFSET(0x14215F20)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_GETFULLNAMEFORSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x14215780)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_GET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x142167B0)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_GET_TRACE_OFFSET UNITYSDK_OFFSET(0x14215EF0)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_INIT_FRAMES_OFFSET UNITYSDK_OFFSET(0x14214FF0)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x142163B0)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14215F00)
#define SYSTEM_DIAGNOSTICS_STACKTRACE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14214FE0)
#define SYSTEM_DIAGNOSTICS_STACKTRACE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14214F30)
#define SYSTEM_DIAGNOSTICS_STACKTRACE__CTOR_3_OFFSET UNITYSDK_OFFSET(0x142167A0)
#define SYSTEM_DIAGNOSTICS_STACKTRACE__CTOR_4_OFFSET UNITYSDK_OFFSET(0x142167C0)
#define SYSTEM_DIAGNOSTICS_STACKTRACE__CTOR_OFFSET UNITYSDK_OFFSET(0x14214EC0)

namespace System::Diagnostics
{
	inline static constexpr unsigned int StackTrace_TypeDefinitionIndex = 42260;

	class StackTrace : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_aotid()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(StackTrace_TypeDefinitionIndex)->GetStaticField(0x2C600, 2);
		}
		static ::System::Boolean* StaticGet_isAotidSet()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(StackTrace_TypeDefinitionIndex)->GetStaticField(0xD2BF, 1);
		}
		::Il2CppArray<::System::Diagnostics::StackFrame*>* frames; // 0x10
		::Il2CppArray<::System::Diagnostics::StackTrace*>* captured_traces; // 0x18
		::System::Boolean debug_info; // 0x20

		::System::Void _ctor(::System::Exception* E0AE31CDB5AC59D6, ::System::Boolean BB4C52D5F15B5180)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE__CTOR_OFFSET))(this, E0AE31CDB5AC59D6, BB4C52D5F15B5180);
		}

		::System::Void _ctor_1(::System::Boolean BB4C52D5F15B5180)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE__CTOR_1_OFFSET))(this, BB4C52D5F15B5180);
		}

		::System::Void _ctor_2(::System::Exception* E0AE31CDB5AC59D6, ::System::Int32 B3813DD89CE99A7C, ::System::Boolean BB4C52D5F15B5180)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE__CTOR_2_OFFSET))(this, E0AE31CDB5AC59D6, B3813DD89CE99A7C, BB4C52D5F15B5180);
		}

		::System::Void _ctor_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE__CTOR_3_OFFSET))(this);
		}

		::System::Void _ctor_4(::System::Int32 B3813DD89CE99A7C, ::System::Boolean BB4C52D5F15B5180)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE__CTOR_4_OFFSET))(this, B3813DD89CE99A7C, BB4C52D5F15B5180);
		}

		static ::System::String* GetAotId()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE_GETAOTID_OFFSET))();
		}

		::System::Boolean AddFrames(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Boolean E4ED45A279B62AB2, ::System::Boolean& F6D653C012CD4418)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE_ADDFRAMES_OFFSET))(this, F6B9AE4BB8478CD7, E4ED45A279B62AB2, F6D653C012CD4418);
		}

		::System::String* ToString(::System::Diagnostics::StackTrace_TraceFormat AB5A0A18EA578134)
		{
			return ((::System::String*(*)(::PVOID, ::System::Diagnostics::StackTrace_TraceFormat))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE_TOSTRING_OFFSET))(this, AB5A0A18EA578134);
		}

		static ::Il2CppArray<::System::Diagnostics::StackFrame*>* get_trace(::System::Exception* E0AE31CDB5AC59D6, ::System::Int32 B3813DD89CE99A7C, ::System::Boolean BB4C52D5F15B5180)
		{
			return ((::Il2CppArray<::System::Diagnostics::StackFrame*>*(*)(::System::Exception*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE_GET_TRACE_OFFSET))(E0AE31CDB5AC59D6, B3813DD89CE99A7C, BB4C52D5F15B5180);
		}

		::System::Diagnostics::StackFrame* GetFrame(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Diagnostics::StackFrame*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE_GETFRAME_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void GetFullNameForStackTrace(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Reflection::MethodBase* E8F68740BA5F18C6, ::System::Boolean E5720C417E33947D, ::System::Boolean& E035BF615AAF5FD4, ::System::Boolean& F6D653C012CD4418)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Reflection::MethodBase*, ::System::Boolean, ::System::Boolean&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE_GETFULLNAMEFORSTACKTRACE_OFFSET))(this, F6B9AE4BB8478CD7, E8F68740BA5F18C6, E5720C417E33947D, E035BF615AAF5FD4, F6D653C012CD4418);
		}

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE_TOSTRING_1_OFFSET))(this);
		}

		::Il2CppArray<::System::Diagnostics::StackFrame*>* GetFrames()
		{
			return ((::Il2CppArray<::System::Diagnostics::StackFrame*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE_GETFRAMES_OFFSET))(this);
		}

		static ::System::Void ConvertAsyncStateMachineMethod(::System::Reflection::MethodBase*& E9D95F37F8454EEA, ::System::Type*& AD510888E13A43E9)
		{
			return ((::System::Void(*)(::System::Reflection::MethodBase*&, ::System::Type*&))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE_CONVERTASYNCSTATEMACHINEMETHOD_OFFSET))(E9D95F37F8454EEA, AD510888E13A43E9);
		}

		::System::Void init_frames(::System::Int32 B3813DD89CE99A7C, ::System::Boolean BB4C52D5F15B5180)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE_INIT_FRAMES_OFFSET))(this, B3813DD89CE99A7C, BB4C52D5F15B5180);
		}

		::System::Int32 get_FrameCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKTRACE_GET_FRAMECOUNT_OFFSET))(this);
		}
	};
}
