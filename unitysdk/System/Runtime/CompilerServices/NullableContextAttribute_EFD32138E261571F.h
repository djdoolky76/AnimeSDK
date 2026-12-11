#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_EFD32138E261571F__CTOR_OFFSET UNITYSDK_OFFSET(0x14692C10)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int NullableContextAttribute_EFD32138E261571F_TypeDefinitionIndex = 53904;

	class NullableContextAttribute_EFD32138E261571F : public ::System::Attribute
	{
	public:
		::System::Byte Flag; // 0x10

		::System::Void _ctor(::System::Byte param_0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_EFD32138E261571F__CTOR_OFFSET))(this, param_0);
		}
	};
}
