#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define B4B56CEF35446734__CTOR_OFFSET UNITYSDK_OFFSET(0x9AE0340)

inline static constexpr unsigned int B4B56CEF35446734_TypeDefinitionIndex = 2369;

class B4B56CEF35446734 : public ::System::Attribute
{
public:
	::System::String* EA49829BDE363284; // 0x10

	::System::Void _ctor(::System::String* BBA57A1F07D4D913)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B4B56CEF35446734__CTOR_OFFSET))(this, BBA57A1F07D4D913);
	}
};
