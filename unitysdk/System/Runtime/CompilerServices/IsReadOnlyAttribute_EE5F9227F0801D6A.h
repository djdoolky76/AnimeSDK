#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ISREADONLYATTRIBUTE_EE5F9227F0801D6A__CTOR_OFFSET UNITYSDK_OFFSET(0x142169C0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int IsReadOnlyAttribute_EE5F9227F0801D6A_TypeDefinitionIndex = 42265;

	class IsReadOnlyAttribute_EE5F9227F0801D6A : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_ISREADONLYATTRIBUTE_EE5F9227F0801D6A__CTOR_OFFSET))(this);
		}
	};
}
