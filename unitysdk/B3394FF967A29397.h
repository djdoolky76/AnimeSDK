#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define B3394FF967A29397__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A1470)

inline static constexpr unsigned int B3394FF967A29397_TypeDefinitionIndex = 61112;

class B3394FF967A29397 : public ::System::Attribute
{
public:
	::System::String* AB86B43DFE29D347; // 0x10

	::System::Void _ctor(::System::String* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B3394FF967A29397__CTOR_OFFSET))(this, AB86B43DFE29D347);
	}
};
