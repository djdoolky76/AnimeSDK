#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/InternalConsoleLogger_LogLevel.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/InternalLogger.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER_DEBUGFORMAT_OFFSET UNITYSDK_OFFSET(0xD674450)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER_DEBUG_OFFSET UNITYSDK_OFFSET(0xD674390)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER_ERROR_OFFSET UNITYSDK_OFFSET(0xD6743E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER_FLUSH_OFFSET UNITYSDK_OFFSET(0xD674440)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER_INFOFORMAT_OFFSET UNITYSDK_OFFSET(0xD674350)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER_LOG_OFFSET UNITYSDK_OFFSET(0xD673D20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD674430)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int InternalConsoleLogger_TypeDefinitionIndex = 41683;

	class InternalConsoleLogger : public ::Amazon::Runtime::Internal::Util::InternalLogger
	{
	public:
		static ::System::Int64* StaticGet__sequanceId()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(InternalConsoleLogger_TypeDefinitionIndex)->GetStaticField(0x268, 1);
		}

		::System::Void _ctor(::System::Type* AD510888E13A43E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER__CTOR_OFFSET))(this, AD510888E13A43E9);
		}

		::System::Void Log(::Amazon::Runtime::Internal::Util::InternalConsoleLogger_LogLevel E0F57E2804CF0521, ::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BCE23960CECEBA60)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::InternalConsoleLogger_LogLevel, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER_LOG_OFFSET))(this, E0F57E2804CF0521, E4F2DCCA5EBA2BCF, BCE23960CECEBA60);
		}

		::System::Void InfoFormat(::System::String* E4F2DCCA5EBA2BCF, ::Il2CppArray<::System::Object*>* A92383392FF55B2F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER_INFOFORMAT_OFFSET))(this, E4F2DCCA5EBA2BCF, A92383392FF55B2F);
		}

		::System::Void Debug(::System::Exception* E0E1EC7099D70548, ::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER_DEBUG_OFFSET))(this, E0E1EC7099D70548, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}

		::System::Void Error(::System::Exception* E0E1EC7099D70548, ::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER_ERROR_OFFSET))(this, E0E1EC7099D70548, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER_FLUSH_OFFSET))(this);
		}

		::System::Void DebugFormat(::System::String* E4F2DCCA5EBA2BCF, ::Il2CppArray<::System::Object*>* A92383392FF55B2F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALCONSOLELOGGER_DEBUGFORMAT_OFFSET))(this, E4F2DCCA5EBA2BCF, A92383392FF55B2F);
		}
	};
}
