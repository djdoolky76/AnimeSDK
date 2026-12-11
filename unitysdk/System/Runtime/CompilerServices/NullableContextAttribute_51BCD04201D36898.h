#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_51BCD04201D36898__CTOR_OFFSET UNITYSDK_OFFSET(0x13D124A0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int NullableContextAttribute_51BCD04201D36898_TypeDefinitionIndex = 59678;

	class NullableContextAttribute_51BCD04201D36898 : public ::System::Attribute
	{
	public:
		::System::Byte Flag; // 0x10

		::System::Void _ctor(::System::Byte param_0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_51BCD04201D36898__CTOR_OFFSET))(this, param_0);
		}
	};
}
