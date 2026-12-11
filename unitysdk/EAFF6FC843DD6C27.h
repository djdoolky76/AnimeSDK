#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

#define EAFF6FC843DD6C27_B839E3085F6E0488_OFFSET UNITYSDK_OFFSET(0xCF5EF50)
#define EAFF6FC843DD6C27__CTOR_OFFSET UNITYSDK_OFFSET(0xCF5EF30)

inline static constexpr unsigned int EAFF6FC843DD6C27_TypeDefinitionIndex = 16905;

struct alignas(4) EAFF6FC843DD6C27
{
	::System::Int32 A0EA6171C8438426; // 0x10
	::System::Int32 BAC4EC9A9855857C; // 0x14
	::System::Int32 BD93865B5EC5C514; // 0x18
	::System::Int32 EA3AA50A7A3D916D; // 0x1C

	::System::Void _ctor(::System::Int32 A0EA6171C8438426, ::System::Int32 BAC4EC9A9855857C, ::System::Int32 BD93865B5EC5C514, ::System::Int32 EA3AA50A7A3D916D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EAFF6FC843DD6C27__CTOR_OFFSET))(this, A0EA6171C8438426, BAC4EC9A9855857C, BD93865B5EC5C514, EA3AA50A7A3D916D);
	}

	/*
	static ::miHoYo::HYG::Tile::TVector2Int B839E3085F6E0488(::EAFF6FC843DD6C27 AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TVector2Int F80D0E884F6BF686)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::EAFF6FC843DD6C27, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + EAFF6FC843DD6C27_B839E3085F6E0488_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/
};
