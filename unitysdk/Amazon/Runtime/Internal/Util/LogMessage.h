#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class IFormatProvider; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_GET_ARGS_OFFSET UNITYSDK_OFFSET(0xD666950)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0xD666900)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0xD666920)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_SET_ARGS_OFFSET UNITYSDK_OFFSET(0xD666910)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_SET_FORMAT_OFFSET UNITYSDK_OFFSET(0xD6668D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_SET_PROVIDER_OFFSET UNITYSDK_OFFSET(0xD6668C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD6668E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6668B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD666930)
#define AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xD666890)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int LogMessage_TypeDefinitionIndex = 41644;

	class LogMessage : public ::System::Object
	{
	public:
		::System::IFormatProvider* _Provider_k__BackingField; // 0x10
		::System::String* _Format_k__BackingField; // 0x18
		::Il2CppArray<::System::Object*>* _Args_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE__CTOR_OFFSET))(this, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		::System::Void _ctor_1(::System::IFormatProvider* B6C1F58957DAAAF5, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::IFormatProvider*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE__CTOR_1_OFFSET))(this, B6C1F58957DAAAF5, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void set_Provider(::System::IFormatProvider* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_SET_PROVIDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Format(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_SET_FORMAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Format()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_GET_FORMAT_OFFSET))(this);
		}

		::System::Void set_Args(::Il2CppArray<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_SET_ARGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::IFormatProvider* get_Provider()
		{
			return ((::System::IFormatProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_GET_PROVIDER_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* get_Args()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_LOGMESSAGE_GET_ARGS_OFFSET))(this);
		}
	};
}
