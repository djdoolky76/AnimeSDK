#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

class F8BEBCB2D7E37626;
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define A093B2785118D4A1_EBE9EC565B0D1C23_B01071F92BAA12C2_OFFSET UNITYSDK_OFFSET(0x8ED6030)
#define A093B2785118D4A1_EBE9EC565B0D1C23__CTOR_OFFSET UNITYSDK_OFFSET(0x8ED4C90)

inline static constexpr unsigned int A093B2785118D4A1_EBE9EC565B0D1C23_TypeDefinitionIndex = 21744;

class A093B2785118D4A1_EBE9EC565B0D1C23 : public ::System::Object
{
public:
	::F8BEBCB2D7E37626* F9DF7F66EC808F2F; // 0x10
	::miHoYo::HYG::Tile::TGridCtrl* E82DDAF4C8D9FFC6; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A093B2785118D4A1_EBE9EC565B0D1C23__CTOR_OFFSET))(this);
	}

	::System::Boolean B01071F92BAA12C2(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature))((::PBYTE)hIl2Cpp + A093B2785118D4A1_EBE9EC565B0D1C23_B01071F92BAA12C2_OFFSET))(this, B5F9B0D59C9B2BF4, A1B5E57D0813E720);
	}
};
