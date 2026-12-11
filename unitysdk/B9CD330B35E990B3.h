#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define B9CD330B35E990B3_A348C1C98DE31391_OFFSET UNITYSDK_OFFSET(0x7EF98C0)
#define B9CD330B35E990B3__CTOR_OFFSET UNITYSDK_OFFSET(0x7EF98D0)

inline static constexpr unsigned int B9CD330B35E990B3_TypeDefinitionIndex = 39672;

class B9CD330B35E990B3 : public ::System::Attribute
{
public:
	::System::String* F332DA2844B97394; // 0x10

	::System::Void _ctor(::System::String* EC015CC4312615FB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B9CD330B35E990B3__CTOR_OFFSET))(this, EC015CC4312615FB);
	}

	::System::String* A348C1C98DE31391()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B9CD330B35E990B3_A348C1C98DE31391_OFFSET))(this);
	}
};
