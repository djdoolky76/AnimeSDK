#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_A6691973CDC8B262__CTOR_OFFSET UNITYSDK_OFFSET(0x147A8A10)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int NullableAttribute_A6691973CDC8B262_TypeDefinitionIndex = 54092;

	class NullableAttribute_A6691973CDC8B262 : public ::System::Attribute
	{
	public:
		::Il2CppArray<::System::Byte>* NullableFlags; // 0x10

		::System::Void _ctor(::System::Byte param_0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_A6691973CDC8B262__CTOR_OFFSET))(this, param_0);
		}
	};
}
