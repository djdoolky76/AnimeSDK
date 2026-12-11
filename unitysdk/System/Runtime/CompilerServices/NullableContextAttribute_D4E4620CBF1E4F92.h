#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_D4E4620CBF1E4F92__CTOR_OFFSET UNITYSDK_OFFSET(0x1446BBD0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int NullableContextAttribute_D4E4620CBF1E4F92_TypeDefinitionIndex = 55497;

	class NullableContextAttribute_D4E4620CBF1E4F92 : public ::System::Attribute
	{
	public:
		::System::Byte Flag; // 0x10

		::System::Void _ctor(::System::Byte param_0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_D4E4620CBF1E4F92__CTOR_OFFSET))(this, param_0);
		}
	};
}
