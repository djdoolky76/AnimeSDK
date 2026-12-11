#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_ASSEMBLYFILEVERSIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x143B6C90)

namespace System::Reflection
{
	inline static constexpr unsigned int AssemblyFileVersionAttribute_TypeDefinitionIndex = 43356;

	class AssemblyFileVersionAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Version_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_ASSEMBLYFILEVERSIONATTRIBUTE__CTOR_OFFSET))(this, BA5D5CDA73A672EC);
		}
	};
}
