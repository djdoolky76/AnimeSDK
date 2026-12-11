#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Reflection { class MethodBase; }

#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETFILELINENUMBER_OFFSET UNITYSDK_OFFSET(0x141FB4B0)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETFILENAME_OFFSET UNITYSDK_OFFSET(0x141FB620)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETILOFFSET_OFFSET UNITYSDK_OFFSET(0x141FB7C0)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETINTERNALMETHODNAME_OFFSET UNITYSDK_OFFSET(0x141FB4D0)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHODADDRESS_OFFSET UNITYSDK_OFFSET(0x141FB4C0)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHODINDEX_OFFSET UNITYSDK_OFFSET(0x141FB4A0)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHOD_OFFSET UNITYSDK_OFFSET(0x141FB4E0)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETNATIVEOFFSET_OFFSET UNITYSDK_OFFSET(0x141FB7B0)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETSECUREFILENAME_OFFSET UNITYSDK_OFFSET(0x141FB540)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GET_FRAME_INFO_OFFSET UNITYSDK_OFFSET(0x141FB490)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x141FB630)
#define SYSTEM_DIAGNOSTICS_STACKFRAME__CTOR_1_OFFSET UNITYSDK_OFFSET(0x141FB4F0)
#define SYSTEM_DIAGNOSTICS_STACKFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0x141FB440)

namespace System::Diagnostics
{
	inline static constexpr unsigned int StackFrame_TypeDefinitionIndex = 42175;

	class StackFrame : public ::System::Object
	{
	public:
		// static const ::System::Int32 OFFSET_UNKNOWN = -0x1; // 0x0
		::System::Int32 ilOffset; // 0x10
		::System::Int32 nativeOffset; // 0x14
		::System::Int64 methodAddress; // 0x18
		::System::UInt32 methodIndex; // 0x20
		::System::Byte _padding0[0x4];
		::System::Reflection::MethodBase* methodBase; // 0x28
		::System::String* fileName; // 0x30
		::System::Int32 lineNumber; // 0x38
		::System::Int32 columnNumber; // 0x3C
		::System::String* internalMethodName; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKFRAME__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Int32 B3813DD89CE99A7C, ::System::Boolean BB4C52D5F15B5180)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKFRAME__CTOR_1_OFFSET))(this, B3813DD89CE99A7C, BB4C52D5F15B5180);
		}

		::System::UInt32 GetMethodIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHODINDEX_OFFSET))(this);
		}

		::System::Int32 GetFileLineNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKFRAME_GETFILELINENUMBER_OFFSET))(this);
		}

		::System::Int64 GetMethodAddress()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHODADDRESS_OFFSET))(this);
		}

		::System::String* GetInternalMethodName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKFRAME_GETINTERNALMETHODNAME_OFFSET))(this);
		}

		::System::Reflection::MethodBase* GetMethod()
		{
			return ((::System::Reflection::MethodBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHOD_OFFSET))(this);
		}

		::System::String* GetSecureFileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKFRAME_GETSECUREFILENAME_OFFSET))(this);
		}

		::System::String* GetFileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKFRAME_GETFILENAME_OFFSET))(this);
		}

		static ::System::Boolean get_frame_info(::System::Int32 F5A6E4462E42FA68, ::System::Boolean AB0EC72CAE7EDEDD, ::System::Reflection::MethodBase*& E9D95F37F8454EEA, ::System::Int32& FFC716ACCD7C31CD, ::System::Int32& BB40A63CBC9521C3, ::System::String*& BEFB0C0C19424156, ::System::Int32& FE365B8C6E97B6BF, ::System::Int32& BADA50C22872E992)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Boolean, ::System::Reflection::MethodBase*&, ::System::Int32&, ::System::Int32&, ::System::String*&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKFRAME_GET_FRAME_INFO_OFFSET))(F5A6E4462E42FA68, AB0EC72CAE7EDEDD, E9D95F37F8454EEA, FFC716ACCD7C31CD, BB40A63CBC9521C3, BEFB0C0C19424156, FE365B8C6E97B6BF, BADA50C22872E992);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKFRAME_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetNativeOffset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKFRAME_GETNATIVEOFFSET_OFFSET))(this);
		}

		::System::Int32 GetILOffset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_STACKFRAME_GETILOFFSET_OFFSET))(this);
		}
	};
}
