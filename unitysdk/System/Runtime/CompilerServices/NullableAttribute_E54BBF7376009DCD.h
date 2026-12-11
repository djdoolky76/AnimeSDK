#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_E54BBF7376009DCD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1454FE30)
#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_E54BBF7376009DCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1454FDE0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int NullableAttribute_E54BBF7376009DCD_TypeDefinitionIndex = 59249;

	class NullableAttribute_E54BBF7376009DCD : public ::System::Attribute
	{
	public:
		::Il2CppArray<::System::Byte>* NullableFlags; // 0x10

		::System::Void _ctor(::System::Byte param_0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_E54BBF7376009DCD__CTOR_OFFSET))(this, param_0);
		}

		::System::Void _ctor_1(::Il2CppArray<::System::Byte>* param_0)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_E54BBF7376009DCD__CTOR_1_OFFSET))(this, param_0);
		}
	};
}
