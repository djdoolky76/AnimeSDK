#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_C02958A3F13902AE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD9A1400)
#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_C02958A3F13902AE__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A13F0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int NullableAttribute_C02958A3F13902AE_TypeDefinitionIndex = 61109;

	class NullableAttribute_C02958A3F13902AE : public ::System::Attribute
	{
	public:
		::Il2CppArray<::System::Byte>* NullableFlags; // 0x10

		::System::Void _ctor(::Il2CppArray<::System::Byte>* param_0)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_C02958A3F13902AE__CTOR_OFFSET))(this, param_0);
		}

		::System::Void _ctor_1(::System::Byte param_0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_C02958A3F13902AE__CTOR_1_OFFSET))(this, param_0);
		}
	};
}
