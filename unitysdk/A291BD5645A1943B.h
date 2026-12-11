#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define A291BD5645A1943B_A348C1C98DE31391_OFFSET UNITYSDK_OFFSET(0x6934590)
#define A291BD5645A1943B__CTOR_OFFSET UNITYSDK_OFFSET(0x69345A0)

inline static constexpr unsigned int A291BD5645A1943B_TypeDefinitionIndex = 32243;

class A291BD5645A1943B : public ::System::Attribute
{
public:
	::System::String* F332DA2844B97394; // 0x10

	::System::Void _ctor(::System::String* EC015CC4312615FB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A291BD5645A1943B__CTOR_OFFSET))(this, EC015CC4312615FB);
	}

	::System::String* A348C1C98DE31391()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A291BD5645A1943B_A348C1C98DE31391_OFFSET))(this);
	}
};
