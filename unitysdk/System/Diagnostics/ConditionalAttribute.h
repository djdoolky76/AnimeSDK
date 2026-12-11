#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_DIAGNOSTICS_CONDITIONALATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14206460)

namespace System::Diagnostics
{
	inline static constexpr unsigned int ConditionalAttribute_TypeDefinitionIndex = 42213;

	class ConditionalAttribute : public ::System::Attribute
	{
	public:
		::System::String* _ConditionString_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* BFD6ACFA0FAFF53C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_CONDITIONALATTRIBUTE__CTOR_OFFSET))(this, BFD6ACFA0FAFF53C);
		}
	};
}
