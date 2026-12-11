#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_UTIL_PROCESSEXECUTIONRESULT_GET_EXITCODE_OFFSET UNITYSDK_OFFSET(0xD5D0C80)
#define AMAZON_UTIL_PROCESSEXECUTIONRESULT_GET_STANDARDERROR_OFFSET UNITYSDK_OFFSET(0xD5D0CA0)
#define AMAZON_UTIL_PROCESSEXECUTIONRESULT_GET_STANDARDOUTPUT_OFFSET UNITYSDK_OFFSET(0xD5D0CD0)
#define AMAZON_UTIL_PROCESSEXECUTIONRESULT_SET_EXITCODE_OFFSET UNITYSDK_OFFSET(0xD5D0CB0)
#define AMAZON_UTIL_PROCESSEXECUTIONRESULT_SET_STANDARDERROR_OFFSET UNITYSDK_OFFSET(0xD5D0CC0)
#define AMAZON_UTIL_PROCESSEXECUTIONRESULT_SET_STANDARDOUTPUT_OFFSET UNITYSDK_OFFSET(0xD5D0C90)
#define AMAZON_UTIL_PROCESSEXECUTIONRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5D0C70)

namespace Amazon::Util
{
	inline static constexpr unsigned int ProcessExecutionResult_TypeDefinitionIndex = 41210;

	class ProcessExecutionResult : public ::System::Object
	{
	public:
		::System::String* _StandardOutput_k__BackingField; // 0x10
		::System::String* _StandardError_k__BackingField; // 0x18
		::System::Int32 _ExitCode_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROCESSEXECUTIONRESULT__CTOR_OFFSET))(this);
		}

		::System::Int32 get_ExitCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROCESSEXECUTIONRESULT_GET_EXITCODE_OFFSET))(this);
		}

		::System::Void set_StandardOutput(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROCESSEXECUTIONRESULT_SET_STANDARDOUTPUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_StandardError()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROCESSEXECUTIONRESULT_GET_STANDARDERROR_OFFSET))(this);
		}

		::System::Void set_ExitCode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROCESSEXECUTIONRESULT_SET_EXITCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StandardError(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROCESSEXECUTIONRESULT_SET_STANDARDERROR_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_StandardOutput()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROCESSEXECUTIONRESULT_GET_STANDARDOUTPUT_OFFSET))(this);
		}
	};
}
