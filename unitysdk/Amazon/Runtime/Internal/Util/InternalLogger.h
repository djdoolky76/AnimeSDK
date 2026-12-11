#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0xD632800)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_GET_ISDEBUGENABLED_OFFSET UNITYSDK_OFFSET(0xD632810)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xD6327D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_GET_ISERRORENABLED_OFFSET UNITYSDK_OFFSET(0xD6327F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_GET_ISINFOENABLED_OFFSET UNITYSDK_OFFSET(0xD6327C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_SET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0xD632820)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_SET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xD6327E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD615650)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int InternalLogger_TypeDefinitionIndex = 41482;

	class InternalLogger : public ::System::Object
	{
	public:
		::System::Type* _DeclaringType_k__BackingField; // 0x10
		::System::Boolean _IsEnabled_k__BackingField; // 0x18

		::System::Void _ctor(::System::Type* AD510888E13A43E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER__CTOR_OFFSET))(this, AD510888E13A43E9);
		}

		::System::Boolean get_IsInfoEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_GET_ISINFOENABLED_OFFSET))(this);
		}

		::System::Boolean get_IsEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_GET_ISENABLED_OFFSET))(this);
		}

		::System::Void set_IsEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_SET_ISENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsErrorEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_GET_ISERRORENABLED_OFFSET))(this);
		}

		::System::Type* get_DeclaringType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_GET_DECLARINGTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsDebugEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_GET_ISDEBUGENABLED_OFFSET))(this);
		}

		::System::Void set_DeclaringType(::System::Type* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INTERNALLOGGER_SET_DECLARINGTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
