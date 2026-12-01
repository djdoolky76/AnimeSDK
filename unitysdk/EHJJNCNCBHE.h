#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define EHJJNCNCBHE__CTOR_OFFSET UNITYSDK_OFFSET(0x40B460)

inline static constexpr unsigned int EHJJNCNCBHE_TypeDefinitionIndex = 60711;

struct alignas(4) EHJJNCNCBHE
{
	::System::UInt16 ABOLGEAAOEP; // 0x10
	::System::UInt16 IODFPACCMFC; // 0x12

	::System::Void _ctor(::System::UInt16 FEFLDILBLMD, ::System::UInt16 LGNAEJNKFLN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + EHJJNCNCBHE__CTOR_OFFSET))(this, FEFLDILBLMD, LGNAEJNKFLN);
	}
};
