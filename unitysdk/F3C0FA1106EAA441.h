#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define F3C0FA1106EAA441_A348C1C98DE31391_OFFSET UNITYSDK_OFFSET(0x6C657F0)
#define F3C0FA1106EAA441__CTOR_OFFSET UNITYSDK_OFFSET(0x6C657E0)

inline static constexpr unsigned int F3C0FA1106EAA441_TypeDefinitionIndex = 33951;

class F3C0FA1106EAA441 : public ::System::Attribute
{
public:
	::System::String* F332DA2844B97394; // 0x10

	::System::Void _ctor(::System::String* EC015CC4312615FB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F3C0FA1106EAA441__CTOR_OFFSET))(this, EC015CC4312615FB);
	}

	::System::String* A348C1C98DE31391()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F3C0FA1106EAA441_A348C1C98DE31391_OFFSET))(this);
	}
};
