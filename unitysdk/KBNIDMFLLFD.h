#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MAKPIILJADI;

#define KBNIDMFLLFD__CTOR_OFFSET UNITYSDK_OFFSET(0x182ACC10)

inline static constexpr unsigned int KBNIDMFLLFD_TypeDefinitionIndex = 89086;

class KBNIDMFLLFD : public ::System::Object
{
public:
	::MAKPIILJADI* AFEEHNGANKK; // 0x10
	::System::Int64 EBLDPEGHEKM; // 0x18

	::System::Void _ctor(::MAKPIILJADI* AFEEHNGANKK, ::System::Int64 EBLDPEGHEKM)
	{
		return ((::System::Void(*)(::PVOID, ::MAKPIILJADI*, ::System::Int64))((::PBYTE)hIl2Cpp + KBNIDMFLLFD__CTOR_OFFSET))(this, AFEEHNGANKK, EBLDPEGHEKM);
	}
};
