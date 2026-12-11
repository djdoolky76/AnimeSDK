#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_REFLECTION_ASSEMBLYDELAYSIGNATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14245EF0)

namespace System::Reflection
{
	inline static constexpr unsigned int AssemblyDelaySignAttribute_TypeDefinitionIndex = 42412;

	class AssemblyDelaySignAttribute : public ::System::Attribute
	{
	public:
		::System::Boolean _DelaySign_k__BackingField; // 0x10

		::System::Void _ctor(::System::Boolean B06570F52D8BA4AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_ASSEMBLYDELAYSIGNATTRIBUTE__CTOR_OFFSET))(this, B06570F52D8BA4AD);
		}
	};
}
