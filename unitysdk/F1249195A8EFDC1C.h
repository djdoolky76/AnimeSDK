#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define F1249195A8EFDC1C_A348C1C98DE31391_OFFSET UNITYSDK_OFFSET(0x66C8280)
#define F1249195A8EFDC1C__CTOR_OFFSET UNITYSDK_OFFSET(0x66C8270)

inline static constexpr unsigned int F1249195A8EFDC1C_TypeDefinitionIndex = 31061;

class F1249195A8EFDC1C : public ::System::Attribute
{
public:
	::System::String* F332DA2844B97394; // 0x10

	::System::Void _ctor(::System::String* EC015CC4312615FB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F1249195A8EFDC1C__CTOR_OFFSET))(this, EC015CC4312615FB);
	}

	::System::String* A348C1C98DE31391()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F1249195A8EFDC1C_A348C1C98DE31391_OFFSET))(this);
	}
};
