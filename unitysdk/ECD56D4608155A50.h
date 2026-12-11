#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ECD56D4608155A50__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB8CF0)

inline static constexpr unsigned int ECD56D4608155A50_TypeDefinitionIndex = 60810;

class ECD56D4608155A50 : public ::System::Object
{
public:
	::System::String* ED143F251E04CD10; // 0x10
	::System::String* EB1561D14D7F9256; // 0x18
	::System::Boolean B4FA822740558F94; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECD56D4608155A50__CTOR_OFFSET))(this);
	}
};
