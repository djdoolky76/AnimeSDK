#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_ASSEMBLYCOPYRIGHTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x142B9430)

namespace System::Reflection
{
	inline static constexpr unsigned int AssemblyCopyrightAttribute_TypeDefinitionIndex = 42689;

	class AssemblyCopyrightAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Copyright_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* FE6070763C4422D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_ASSEMBLYCOPYRIGHTATTRIBUTE__CTOR_OFFSET))(this, FE6070763C4422D1);
		}
	};
}
