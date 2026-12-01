#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DLLLCLLGAFB__CTOR_OFFSET UNITYSDK_OFFSET(0x19654450)

inline static constexpr unsigned int DLLLCLLGAFB_TypeDefinitionIndex = 79098;

class DLLLCLLGAFB : public ::System::Object
{
public:
	::System::Int32 IHMAANHPAKD; // 0x10
	::System::Int32 ONMFNOKEPCO; // 0x14
	::System::Int32 MJNIHNMMADG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLLCLLGAFB__CTOR_OFFSET))(this);
	}
};
