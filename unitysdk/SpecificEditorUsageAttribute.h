#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EditorGuidUsage.h"
#include "unitysdk/System/Attribute.h"

#define SPECIFICEDITORUSAGEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD0CD810)

inline static constexpr unsigned int SpecificEditorUsageAttribute_TypeDefinitionIndex = 17225;

class SpecificEditorUsageAttribute : public ::System::Attribute
{
public:
	::EditorGuidUsage usage; // 0x10

	::System::Void _ctor(::EditorGuidUsage AF10BBE4C56CC36B)
	{
		return ((::System::Void(*)(::PVOID, ::EditorGuidUsage))((::PBYTE)hIl2Cpp + SPECIFICEDITORUSAGEATTRIBUTE__CTOR_OFFSET))(this, AF10BBE4C56CC36B);
	}
};
