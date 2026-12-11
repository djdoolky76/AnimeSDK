#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define A78DA82386B0F151_A67DF4E852941274_F7BBB46156606624_OFFSET UNITYSDK_OFFSET(0xACF0F40)
#define A78DA82386B0F151_A67DF4E852941274__CTOR_OFFSET UNITYSDK_OFFSET(0xACEEB70)

inline static constexpr unsigned int A78DA82386B0F151_A67DF4E852941274_TypeDefinitionIndex = 4921;

class A78DA82386B0F151_A67DF4E852941274 : public ::System::Object
{
public:
	::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + A78DA82386B0F151_A67DF4E852941274__CTOR_OFFSET))(this, F40299133D2841E7);
	}

	::System::Int32 F7BBB46156606624(::miHoYo::HYG::Tile::TVector2Int AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TVector2Int F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + A78DA82386B0F151_A67DF4E852941274_F7BBB46156606624_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}
};
