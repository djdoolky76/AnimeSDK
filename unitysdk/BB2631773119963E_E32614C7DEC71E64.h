#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BB2631773119963E_E32614C7DEC71E64__CTOR_OFFSET UNITYSDK_OFFSET(0xC843CA0)

inline static constexpr unsigned int BB2631773119963E_E32614C7DEC71E64_TypeDefinitionIndex = 14517;

class BB2631773119963E_E32614C7DEC71E64 : public ::System::Object
{
public:
	::System::String* BAE70B7290FCE9A3; // 0x10
	::System::Boolean F640D4A0E765E77E; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single BE6B880A8A179B1B; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB2631773119963E_E32614C7DEC71E64__CTOR_OFFSET))(this);
	}
};
