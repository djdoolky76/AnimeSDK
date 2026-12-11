#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/InternalLogger.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Diagnostics { class TraceSource; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_DEBUGFORMAT_OFFSET UNITYSDK_OFFSET(0xD615350)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_DEBUG_OFFSET UNITYSDK_OFFSET(0xD615490)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_ERROR_OFFSET UNITYSDK_OFFSET(0xD6151F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_FLUSH_OFFSET UNITYSDK_OFFSET(0xD6155F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_GET_ISDEBUGENABLED_OFFSET UNITYSDK_OFFSET(0xD6153E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_GET_ISERRORENABLED_OFFSET UNITYSDK_OFFSET(0xD615660)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_GET_ISINFOENABLED_OFFSET UNITYSDK_OFFSET(0xD6153F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_INFOFORMAT_OFFSET UNITYSDK_OFFSET(0xD615400)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD615600)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int InternalSystemDiagnosticsLogger_TypeDefinitionIndex = 41393;

	class InternalSystemDiagnosticsLogger : public ::Amazon::Runtime::Internal::Util::InternalLogger
	{
	public:
		::System::Diagnostics::TraceSource* trace; // 0x20
		::System::Int32 eventId; // 0x28

		::System::Void _ctor(::System::Type* AD510888E13A43E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER__CTOR_OFFSET))(this, AD510888E13A43E9);
		}

		::System::Void Error(::System::Exception* E0E1EC7099D70548, ::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_ERROR_OFFSET))(this, E0E1EC7099D70548, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}

		::System::Void DebugFormat(::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_DEBUGFORMAT_OFFSET))(this, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}

		::System::Boolean get_IsDebugEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_GET_ISDEBUGENABLED_OFFSET))(this);
		}

		::System::Boolean get_IsInfoEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_GET_ISINFOENABLED_OFFSET))(this);
		}

		::System::Void InfoFormat(::System::String* E4F2DCCA5EBA2BCF, ::Il2CppArray<::System::Object*>* A92383392FF55B2F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_INFOFORMAT_OFFSET))(this, E4F2DCCA5EBA2BCF, A92383392FF55B2F);
		}

		::System::Void Debug(::System::Exception* E0E1EC7099D70548, ::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_DEBUG_OFFSET))(this, E0E1EC7099D70548, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_FLUSH_OFFSET))(this);
		}

		::System::Boolean get_IsErrorEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALSYSTEMDIAGNOSTICSLOGGER_GET_ISERRORENABLED_OFFSET))(this);
		}
	};
}
