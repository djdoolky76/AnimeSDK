#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_REFLECTIONBLOCKEDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1426A9C0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int ReflectionBlockedAttribute_TypeDefinitionIndex = 42540;

	class ReflectionBlockedAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_REFLECTIONBLOCKEDATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
