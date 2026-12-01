#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define LGHLLEMAPBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F47DDC0)

inline static constexpr unsigned int LGHLLEMAPBJ_TypeDefinitionIndex = 98184;

class LGHLLEMAPBJ : public ::MPMMLPLOOAO
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x10
	::System::UInt32 HPMPJDFOHEE; // 0x14
	::System::UInt32 DGAMMLIOJAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHLLEMAPBJ__CTOR_OFFSET))(this);
	}
};
