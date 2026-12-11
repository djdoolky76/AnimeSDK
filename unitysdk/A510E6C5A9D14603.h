#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A0FCFC1F68BF1A47_HowToCalculateRaycastHitTileCorner.h"
#include "unitysdk/FBAA11D396BF9FB0.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

#define A510E6C5A9D14603_A592232A511713D9_OFFSET UNITYSDK_OFFSET(0x881A460)
#define A510E6C5A9D14603_FBB653BB3F826FDD_OFFSET UNITYSDK_OFFSET(0x881A3F0)
#define A510E6C5A9D14603_FBF6D55F0AEE4E32_OFFSET UNITYSDK_OFFSET(0x881A3C0)

inline static constexpr unsigned int A510E6C5A9D14603_TypeDefinitionIndex = 19303;

struct alignas(4) A510E6C5A9D14603
{
	::FBAA11D396BF9FB0 A1E9FC52BB90CAF8; // 0x10
	::FBAA11D396BF9FB0 B2DABDE121592993; // 0x1C
	::System::Boolean BA1AA1DEAD5785F4; // 0x28
	::System::Byte _padding0[0x3];
	::FBAA11D396BF9FB0 A9B0CEC4D3EBB879; // 0x2C
	::System::Single A304563C19C0F5A9; // 0x38
	::miHoYo::HYG::Tile::TVector2Int AB0E26C51327B3CD; // 0x3C
	::System::Byte F80B9E32DF7DFB86; // 0x44

	::miHoYo::HYG::Tile::TVector2Int FBF6D55F0AEE4E32()
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + A510E6C5A9D14603_FBF6D55F0AEE4E32_OFFSET))(this);
	}

	::miHoYo::HYG::Tile::TVector2Int FBB653BB3F826FDD()
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + A510E6C5A9D14603_FBB653BB3F826FDD_OFFSET))(this);
	}

	::miHoYo::HYG::Tile::TVector2Int A592232A511713D9(::A0FCFC1F68BF1A47_HowToCalculateRaycastHitTileCorner A4DA261CA73DF248)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID, ::A0FCFC1F68BF1A47_HowToCalculateRaycastHitTileCorner))((::PBYTE)hIl2Cpp + A510E6C5A9D14603_A592232A511713D9_OFFSET))(this, A4DA261CA73DF248);
	}
};
