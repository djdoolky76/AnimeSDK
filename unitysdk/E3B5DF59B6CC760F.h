#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/TerrainTileIssue.h"

#define E3B5DF59B6CC760F_A90CCFC3D8A77881_OFFSET UNITYSDK_OFFSET(0x8D38760)
#define E3B5DF59B6CC760F_A9E259E9939E58B4_OFFSET UNITYSDK_OFFSET(0x8D38740)
#define E3B5DF59B6CC760F_F5FE8A0B19061142_OFFSET UNITYSDK_OFFSET(0x8D38730)
#define E3B5DF59B6CC760F__CTOR_OFFSET UNITYSDK_OFFSET(0x8D38750)

inline static constexpr unsigned int E3B5DF59B6CC760F_TypeDefinitionIndex = 21082;

struct alignas(4) E3B5DF59B6CC760F
{
	::miHoYo::HYG::Tile::TVector2Int BE431F79C9B3BD13; // 0x10
	::miHoYo::HYG::WorldEdit::Runtime::TerrainTileIssue E560E22CF327C576; // 0x18
	::System::Int32 E1787A7D74ED9F7A; // 0x1C

	::System::Void _ctor(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::WorldEdit::Runtime::TerrainTileIssue B8229F9247BDA04C, ::System::Int32 B9A5930D181D1750)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::WorldEdit::Runtime::TerrainTileIssue, ::System::Int32))((::PBYTE)hIl2Cpp + E3B5DF59B6CC760F__CTOR_OFFSET))(this, B63470F42D29D652, B8229F9247BDA04C, B9A5930D181D1750);
	}

	::miHoYo::HYG::WorldEdit::Runtime::TerrainTileIssue F5FE8A0B19061142()
	{
		return ((::miHoYo::HYG::WorldEdit::Runtime::TerrainTileIssue(*)(::PVOID))((::PBYTE)hIl2Cpp + E3B5DF59B6CC760F_F5FE8A0B19061142_OFFSET))(this);
	}

	::System::Int32 A9E259E9939E58B4()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E3B5DF59B6CC760F_A9E259E9939E58B4_OFFSET))(this);
	}

	::miHoYo::HYG::Tile::TVector2Int A90CCFC3D8A77881()
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + E3B5DF59B6CC760F_A90CCFC3D8A77881_OFFSET))(this);
	}
};
