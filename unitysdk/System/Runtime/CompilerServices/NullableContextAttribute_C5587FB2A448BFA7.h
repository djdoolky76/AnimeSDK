#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_C5587FB2A448BFA7__CTOR_OFFSET UNITYSDK_OFFSET(0x145506D0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int NullableContextAttribute_C5587FB2A448BFA7_TypeDefinitionIndex = 59339;

	class NullableContextAttribute_C5587FB2A448BFA7 : public ::System::Attribute
	{
	public:
		::System::Byte Flag; // 0x10

		::System::Void _ctor(::System::Byte param_0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_C5587FB2A448BFA7__CTOR_OFFSET))(this, param_0);
		}
	};
}
