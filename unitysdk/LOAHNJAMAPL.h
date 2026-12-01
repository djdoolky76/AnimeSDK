#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKJFKEAOPDN.h"
#include "unitysdk/System/Object.h"

#define LOAHNJAMAPL__CTOR_OFFSET UNITYSDK_OFFSET(0x15DA5AC0)

inline static constexpr unsigned int LOAHNJAMAPL_TypeDefinitionIndex = 76222;

class LOAHNJAMAPL : public ::System::Object
{
public:
	::JKJFKEAOPDN FBGMBLFJOIF; // 0x10
	::System::Boolean EBMFANJAAJJ; // 0x30
	::System::Byte _padding0[0x3];
	::System::Single IDBMJEDLBLC; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOAHNJAMAPL__CTOR_OFFSET))(this);
	}
};
