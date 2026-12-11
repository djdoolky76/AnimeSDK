#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_ASSEMBLYCONFIGURATIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1428C0E0)

namespace System::Reflection
{
	inline static constexpr unsigned int AssemblyConfigurationAttribute_TypeDefinitionIndex = 42591;

	class AssemblyConfigurationAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Configuration_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* B630982B2EEB1CAC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_ASSEMBLYCONFIGURATIONATTRIBUTE__CTOR_OFFSET))(this, B630982B2EEB1CAC);
		}
	};
}
