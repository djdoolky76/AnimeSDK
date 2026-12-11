#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/InternalLog4netLogger_LoadState.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/InternalLogger.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_DEBUGFORMAT_OFFSET UNITYSDK_OFFSET(0xD57AC20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_DEBUG_OFFSET UNITYSDK_OFFSET(0xD57B2A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_ERROR_OFFSET UNITYSDK_OFFSET(0xD579D90)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_FLUSH_OFFSET UNITYSDK_OFFSET(0xD579FE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_GET_ISDEBUGENABLED_OFFSET UNITYSDK_OFFSET(0xD57B070)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_GET_ISERRORENABLED_OFFSET UNITYSDK_OFFSET(0xD57AE10)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_GET_ISINFOENABLED_OFFSET UNITYSDK_OFFSET(0xD579970)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_INFOFORMAT_OFFSET UNITYSDK_OFFSET(0xD579BA0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_LOADSTATICS_OFFSET UNITYSDK_OFFSET(0xD57A1E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD57B040)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD579FF0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int InternalLog4netLogger_TypeDefinitionIndex = 40930;

	class InternalLog4netLogger : public ::Amazon::Runtime::Internal::Util::InternalLogger
	{
	public:
		static ::System::Object** StaticGet_LOCK()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(InternalLog4netLogger_TypeDefinitionIndex)->GetStaticField(0x1330, 2);
		}
		static ::System::Object** StaticGet_debugLevelPropertyValue()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(InternalLog4netLogger_TypeDefinitionIndex)->GetStaticField(0x1338, 2);
		}
		static ::System::Object** StaticGet_errorLevelPropertyValue()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(InternalLog4netLogger_TypeDefinitionIndex)->GetStaticField(0x1340, 2);
		}
		static ::System::Type** StaticGet_logType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(InternalLog4netLogger_TypeDefinitionIndex)->GetStaticField(0x1348, 2);
		}
		static ::System::Reflection::MethodInfo** StaticGet_logMethod()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(InternalLog4netLogger_TypeDefinitionIndex)->GetStaticField(0x1350, 2);
		}
		static ::System::Type** StaticGet_logMangerType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(InternalLog4netLogger_TypeDefinitionIndex)->GetStaticField(0x1358, 2);
		}
		static ::System::Reflection::MethodInfo** StaticGet_isEnabledForMethod()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(InternalLog4netLogger_TypeDefinitionIndex)->GetStaticField(0x1360, 2);
		}
		static ::System::Type** StaticGet_systemStringFormatType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(InternalLog4netLogger_TypeDefinitionIndex)->GetStaticField(0x1368, 2);
		}
		static ::System::Type** StaticGet_levelType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(InternalLog4netLogger_TypeDefinitionIndex)->GetStaticField(0x1370, 2);
		}
		static ::System::Reflection::MethodInfo** StaticGet_getLoggerWithTypeMethod()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(InternalLog4netLogger_TypeDefinitionIndex)->GetStaticField(0x1378, 2);
		}
		static ::System::Object** StaticGet_infoLevelPropertyValue()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(InternalLog4netLogger_TypeDefinitionIndex)->GetStaticField(0x1380, 2);
		}
		static ::System::Type** StaticGet_loggerType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(InternalLog4netLogger_TypeDefinitionIndex)->GetStaticField(0x1388, 2);
		}
		static ::Amazon::Runtime::Internal::Util::InternalLog4netLogger_LoadState* StaticGet_loadState()
		{
			return (::Amazon::Runtime::Internal::Util::InternalLog4netLogger_LoadState*)Il2CppClass::FromTypeDefinitionIndex(InternalLog4netLogger_TypeDefinitionIndex)->GetStaticField(0x158, 1);
		}
		::System::Object* internalLogger; // 0x20
		::System::Nullable_1<::System::Boolean> isInfoEnabled; // 0x28
		::System::Nullable_1<::System::Boolean> isErrorEnabled; // 0x2A
		::System::Nullable_1<::System::Boolean> isDebugEnabled; // 0x2C

		::System::Void _ctor(::System::Type* AD510888E13A43E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER__CTOR_OFFSET))(this, AD510888E13A43E9);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsInfoEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_GET_ISINFOENABLED_OFFSET))(this);
		}

		::System::Void InfoFormat(::System::String* E4F2DCCA5EBA2BCF, ::Il2CppArray<::System::Object*>* A92383392FF55B2F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_INFOFORMAT_OFFSET))(this, E4F2DCCA5EBA2BCF, A92383392FF55B2F);
		}

		::System::Void Error(::System::Exception* E0E1EC7099D70548, ::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_ERROR_OFFSET))(this, E0E1EC7099D70548, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_FLUSH_OFFSET))(this);
		}

		::System::Void DebugFormat(::System::String* E4F2DCCA5EBA2BCF, ::Il2CppArray<::System::Object*>* A92383392FF55B2F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_DEBUGFORMAT_OFFSET))(this, E4F2DCCA5EBA2BCF, A92383392FF55B2F);
		}

		::System::Boolean get_IsErrorEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_GET_ISERRORENABLED_OFFSET))(this);
		}

		static ::System::Void loadStatics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_LOADSTATICS_OFFSET))();
		}

		::System::Boolean get_IsDebugEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_GET_ISDEBUGENABLED_OFFSET))(this);
		}

		::System::Void Debug(::System::Exception* E0E1EC7099D70548, ::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOG4NETLOGGER_DEBUG_OFFSET))(this, E0E1EC7099D70548, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}
	};
}
