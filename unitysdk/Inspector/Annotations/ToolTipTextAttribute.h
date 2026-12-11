#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Inspector/Annotations/InspectorPropertyAttributeBase.h"

namespace System { class String; }

#define INSPECTOR_ANNOTATIONS_TOOLTIPTEXTATTRIBUTE_GET_LITERALTOOLTIPTEXT_OFFSET UNITYSDK_OFFSET(0x8423CC0)
#define INSPECTOR_ANNOTATIONS_TOOLTIPTEXTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x8423CD0)

namespace Inspector::Annotations
{
	inline static constexpr unsigned int ToolTipTextAttribute_TypeDefinitionIndex = 46351;

	class ToolTipTextAttribute : public ::Inspector::Annotations::InspectorPropertyAttributeBase
	{
	public:
		::System::String* _literalToolTipText; // 0x10

		::System::Void _ctor(::System::String* ADD09B3A5306F7D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_TOOLTIPTEXTATTRIBUTE__CTOR_OFFSET))(this, ADD09B3A5306F7D6);
		}

		::System::String* get_LiteralToolTipText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_TOOLTIPTEXTATTRIBUTE_GET_LITERALTOOLTIPTEXT_OFFSET))(this);
		}
	};
}
