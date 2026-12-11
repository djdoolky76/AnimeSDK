#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_ASSEMBLYDESCRIPTIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x142491F0)

namespace System::Reflection
{
	inline static constexpr unsigned int AssemblyDescriptionAttribute_TypeDefinitionIndex = 42429;

	class AssemblyDescriptionAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Description_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* BE1ED5776B06FE5C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_ASSEMBLYDESCRIPTIONATTRIBUTE__CTOR_OFFSET))(this, BE1ED5776B06FE5C);
		}
	};
}
