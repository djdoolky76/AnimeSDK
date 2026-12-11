#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_EC570C9ED4CDA1A0__CTOR_OFFSET UNITYSDK_OFFSET(0x7C4B060)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int NullableContextAttribute_EC570C9ED4CDA1A0_TypeDefinitionIndex = 38394;

	class NullableContextAttribute_EC570C9ED4CDA1A0 : public ::System::Attribute
	{
	public:
		::System::Byte Flag; // 0x10

		::System::Void _ctor(::System::Byte param_0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_EC570C9ED4CDA1A0__CTOR_OFFSET))(this, param_0);
		}
	};
}
