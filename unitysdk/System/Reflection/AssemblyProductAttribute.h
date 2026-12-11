#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_ASSEMBLYPRODUCTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1431F480)

namespace System::Reflection
{
	inline static constexpr unsigned int AssemblyProductAttribute_TypeDefinitionIndex = 42989;

	class AssemblyProductAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Product_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* F5530B6314CAC6AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_ASSEMBLYPRODUCTATTRIBUTE__CTOR_OFFSET))(this, F5530B6314CAC6AD);
		}
	};
}
