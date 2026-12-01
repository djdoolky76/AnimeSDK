#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define ACIPEAGLFFG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7FDF00)
#define ACIPEAGLFFG__CTOR_OFFSET UNITYSDK_OFFSET(0x7FDEF0)

inline static constexpr unsigned int ACIPEAGLFFG_TypeDefinitionIndex = 73676;

struct alignas(4) ACIPEAGLFFG
{
	static ::System::Boolean* StaticGet_GPJFKAFHCAJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ACIPEAGLFFG_TypeDefinitionIndex)->GetStaticField(0x15020);
	}

	::System::Void _ctor(::System::Boolean PMMDAIEACJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ACIPEAGLFFG__CTOR_OFFSET))(this, PMMDAIEACJL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIPEAGLFFG_DISPOSE_OFFSET))(this);
	}
};
