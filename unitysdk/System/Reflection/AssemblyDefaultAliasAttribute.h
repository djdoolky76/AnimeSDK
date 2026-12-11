#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_ASSEMBLYDEFAULTALIASATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x142E1960)

namespace System::Reflection
{
	inline static constexpr unsigned int AssemblyDefaultAliasAttribute_TypeDefinitionIndex = 42798;

	class AssemblyDefaultAliasAttribute : public ::System::Attribute
	{
	public:
		::System::String* _DefaultAlias_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* B6806E3AA1AE8E81)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_ASSEMBLYDEFAULTALIASATTRIBUTE__CTOR_OFFSET))(this, B6806E3AA1AE8E81);
		}
	};
}
