#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_ASSEMBLYTRADEMARKATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1416AAB0)

namespace System::Reflection
{
	inline static constexpr unsigned int AssemblyTrademarkAttribute_TypeDefinitionIndex = 41829;

	class AssemblyTrademarkAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Trademark_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* EE721E0C96F1949F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_ASSEMBLYTRADEMARKATTRIBUTE__CTOR_OFFSET))(this, EE721E0C96F1949F);
		}
	};
}
