#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define CONFIGDROPDOWNADDDEFVALUEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xA5E74B0)

inline static constexpr unsigned int ConfigDropdownAddDefValueAttribute_TypeDefinitionIndex = 2742;

class ConfigDropdownAddDefValueAttribute : public ::System::Attribute
{
public:
	::System::String* value; // 0x10
	::System::String* key; // 0x18

	::System::Void _ctor(::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CONFIGDROPDOWNADDDEFVALUEATTRIBUTE__CTOR_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
	}
};
