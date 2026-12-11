#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Util { class InternalLogger; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::ComponentModel { class PropertyChangedEventArgs; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_CLEARLOGGERCACHE_OFFSET UNITYSDK_OFFSET(0xD638240)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_CONFIGSCHANGED_OFFSET UNITYSDK_OFFSET(0xD637830)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_CONFIGURELOGGERS_OFFSET UNITYSDK_OFFSET(0xD6378B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_DEBUGFORMAT_OFFSET UNITYSDK_OFFSET(0xD62E200)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_DEBUG_OFFSET UNITYSDK_OFFSET(0xD5F0A80)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_ERROR_OFFSET UNITYSDK_OFFSET(0xD5E4730)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_FLUSH_OFFSET UNITYSDK_OFFSET(0xD637C90)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_GETLOGGER_OFFSET UNITYSDK_OFFSET(0xD5E3A80)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_GET_EMPTYLOGGER_OFFSET UNITYSDK_OFFSET(0xD637D70)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_INFOFORMAT_OFFSET UNITYSDK_OFFSET(0xD5E4870)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD637AB0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD637BE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD637DB0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int Logger_TypeDefinitionIndex = 41495;

	class Logger : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::IDictionary_2<::System::Type*, ::Amazon::Runtime::Internal::Util::Logger*>** StaticGet_cachedLoggers()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::Type*, ::Amazon::Runtime::Internal::Util::Logger*>**)Il2CppClass::FromTypeDefinitionIndex(Logger_TypeDefinitionIndex)->GetStaticField(0x1390, 2);
		}
		static ::Amazon::Runtime::Internal::Util::Logger** StaticGet_emptyLogger()
		{
			return (::Amazon::Runtime::Internal::Util::Logger**)Il2CppClass::FromTypeDefinitionIndex(Logger_TypeDefinitionIndex)->GetStaticField(0x1398, 2);
		}
		::System::Collections::Generic::List_1<::Amazon::Runtime::Internal::Util::InternalLogger*>* loggers; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER__CTOR_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER__CTOR_1_OFFSET))(this);
		}

		::System::Void DebugFormat(::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_DEBUGFORMAT_OFFSET))(this, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}

		::System::Void ConfigsChanged(::System::Object* E2BC5F5CB3DD818F, ::System::ComponentModel::PropertyChangedEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::ComponentModel::PropertyChangedEventArgs*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_CONFIGSCHANGED_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::Void Debug(::System::Exception* E0E1EC7099D70548, ::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_DEBUG_OFFSET))(this, E0E1EC7099D70548, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_FLUSH_OFFSET))(this);
		}

		static ::Amazon::Runtime::Internal::Util::Logger* get_EmptyLogger()
		{
			return ((::Amazon::Runtime::Internal::Util::Logger*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_GET_EMPTYLOGGER_OFFSET))();
		}

		::System::Void Error(::System::Exception* E0E1EC7099D70548, ::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_ERROR_OFFSET))(this, E0E1EC7099D70548, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}

		static ::Amazon::Runtime::Internal::Util::Logger* GetLogger(::System::Type* F001312809ED3B48)
		{
			return ((::Amazon::Runtime::Internal::Util::Logger*(*)(::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_GETLOGGER_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void ClearLoggerCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_CLEARLOGGERCACHE_OFFSET))();
		}

		::System::Void ConfigureLoggers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_CONFIGURELOGGERS_OFFSET))(this);
		}

		::System::Void InfoFormat(::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGGER_INFOFORMAT_OFFSET))(this, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}
	};
}
