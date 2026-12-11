#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_7DDDC931D78E5743__CTOR_OFFSET UNITYSDK_OFFSET(0x13D12C90)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int NullableContextAttribute_7DDDC931D78E5743_TypeDefinitionIndex = 61695;

	class NullableContextAttribute_7DDDC931D78E5743 : public ::System::Attribute
	{
	public:
		::System::Byte Flag; // 0x10

		::System::Void _ctor(::System::Byte param_0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_7DDDC931D78E5743__CTOR_OFFSET))(this, param_0);
		}
	};
}
