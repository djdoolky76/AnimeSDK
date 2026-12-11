#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TileOctoDirectionElevations.h"
#include "unitysdk/miHoYo/HYG/Tile/TileOctoDirections.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System { class String; }

#define MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xCF7C5C0)
#define MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_EQUALS_OFFSET UNITYSDK_OFFSET(0xCF7BF40)
#define MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCF7C190)
#define MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCF7C420)
#define MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCF7C280)
#define MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xCF7C700)
#define MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCF7C030)
#define MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF7C5B0)
#define MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCF7C410)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileQuarterPartFeature_TypeDefinitionIndex = 16973;

	class TileQuarterPartFeature : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::TileOctoDirectionElevations octoElevations; // 0x10
		::miHoYo::HYG::Tile::TileOctoDirections octoTypes; // 0x30
		::System::Byte cornerType; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE__CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::miHoYo::HYG::Tile::TileQuarterPartFeature* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileQuarterPartFeature*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Boolean op_Inequality(::miHoYo::HYG::Tile::TileQuarterPartFeature* AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TileQuarterPartFeature* F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TileQuarterPartFeature*, ::miHoYo::HYG::Tile::TileQuarterPartFeature*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Boolean op_Equality(::miHoYo::HYG::Tile::TileQuarterPartFeature* AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TileQuarterPartFeature* F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TileQuarterPartFeature*, ::miHoYo::HYG::Tile::TileQuarterPartFeature*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::Tile::TileQuarterPartFeature* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileQuarterPartFeature*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEQUARTERPARTFEATURE_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
	};
}
