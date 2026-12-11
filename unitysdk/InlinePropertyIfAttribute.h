#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }

#define INLINEPROPERTYIFATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3E5CB0)

inline static constexpr unsigned int InlinePropertyIfAttribute_TypeDefinitionIndex = 12740;

class InlinePropertyIfAttribute : public ::System::Attribute
{
public:
	::System::String* Condition; // 0x10
	::System::Object* Value; // 0x18

	::System::Void _ctor(::System::String* FB8DE5CB89BC8E69)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + INLINEPROPERTYIFATTRIBUTE__CTOR_OFFSET))(this, FB8DE5CB89BC8E69);
	}
};
