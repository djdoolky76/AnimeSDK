#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2.h"

#define B541DCB9E26A45EC_B839E3085F6E0488_OFFSET UNITYSDK_OFFSET(0xA83E250)
#define B541DCB9E26A45EC__CTOR_OFFSET UNITYSDK_OFFSET(0xA83E350)

inline static constexpr unsigned int B541DCB9E26A45EC_TypeDefinitionIndex = 3204;

struct alignas(4) B541DCB9E26A45EC
{
	::System::Single A0EA6171C8438426; // 0x10
	::System::Single BAC4EC9A9855857C; // 0x14
	::System::Single BD93865B5EC5C514; // 0x18
	::System::Single EA3AA50A7A3D916D; // 0x1C

	::System::Void _ctor(::System::Single A0EA6171C8438426, ::System::Single BAC4EC9A9855857C, ::System::Single BD93865B5EC5C514, ::System::Single EA3AA50A7A3D916D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + B541DCB9E26A45EC__CTOR_OFFSET))(this, A0EA6171C8438426, BAC4EC9A9855857C, BD93865B5EC5C514, EA3AA50A7A3D916D);
	}

	/*
	static ::miHoYo::HYG::Tile::TVector2 B839E3085F6E0488(::B541DCB9E26A45EC AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TVector2 F80D0E884F6BF686)
	{
		return ((::miHoYo::HYG::Tile::TVector2(*)(::B541DCB9E26A45EC, ::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + B541DCB9E26A45EC_B839E3085F6E0488_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/
};
