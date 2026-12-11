#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define FEBUCCI_UI_CORE_DEFAULTVALUEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98DF80)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int DefaultValueAttribute_TypeDefinitionIndex = 60084;

	class DefaultValueAttribute : public ::System::Attribute
	{
	public:
		::System::String* variableName; // 0x10
		::System::Single variableValue; // 0x18

		::System::Void _ctor(::System::String* BC2AF25E433F9EEB, ::System::Single AC02B7E17401ECD4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_DEFAULTVALUEATTRIBUTE__CTOR_OFFSET))(this, BC2AF25E433F9EEB, AC02B7E17401ECD4);
		}
	};
}
