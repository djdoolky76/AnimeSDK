#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEPUBLICONLYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14550000)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int NullablePublicOnlyAttribute_TypeDefinitionIndex = 59326;

	class NullablePublicOnlyAttribute : public ::System::Attribute
	{
	public:
		::System::Boolean IncludesInternals; // 0x10

		::System::Void _ctor(::System::Boolean param_0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEPUBLICONLYATTRIBUTE__CTOR_OFFSET))(this, param_0);
		}
	};
}
