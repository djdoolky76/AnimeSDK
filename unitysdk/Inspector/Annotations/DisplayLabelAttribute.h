#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Inspector/Annotations/InspectorPropertyAttributeBase.h"

namespace System { class String; }

#define INSPECTOR_ANNOTATIONS_DISPLAYLABELATTRIBUTE_GET_LITERALDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x83D4EB0)
#define INSPECTOR_ANNOTATIONS_DISPLAYLABELATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x83D4EC0)

namespace Inspector::Annotations
{
	inline static constexpr unsigned int DisplayLabelAttribute_TypeDefinitionIndex = 46183;

	class DisplayLabelAttribute : public ::Inspector::Annotations::InspectorPropertyAttributeBase
	{
	public:
		::System::String* _literalDisplayName; // 0x10

		::System::Void _ctor(::System::String* BA3E081DB1F6DE7E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_DISPLAYLABELATTRIBUTE__CTOR_OFFSET))(this, BA3E081DB1F6DE7E);
		}

		::System::String* get_LiteralDisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_DISPLAYLABELATTRIBUTE_GET_LITERALDISPLAYNAME_OFFSET))(this);
		}
	};
}
