#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace miHoYo::HYG::Tile { class ProceduralBeachSlopeRenderer; }

#define E1C0B6C9AAE6F081_FC5BE2C97262191E_F7BBB46156606624_OFFSET UNITYSDK_OFFSET(0x8E5FE80)
#define E1C0B6C9AAE6F081_FC5BE2C97262191E__CTOR_OFFSET UNITYSDK_OFFSET(0x8E5D630)

inline static constexpr unsigned int E1C0B6C9AAE6F081_FC5BE2C97262191E_TypeDefinitionIndex = 21540;

class E1C0B6C9AAE6F081_FC5BE2C97262191E : public ::System::Object
{
public:
	::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer* B57A48BA7F25F541; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer* B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer*))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_FC5BE2C97262191E__CTOR_OFFSET))(this, B57A48BA7F25F541);
	}

	::System::Int32 F7BBB46156606624(::miHoYo::HYG::Tile::TVector2Int AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TVector2Int F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E1C0B6C9AAE6F081_FC5BE2C97262191E_F7BBB46156606624_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}
};
