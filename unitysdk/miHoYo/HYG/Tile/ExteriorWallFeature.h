#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/CornerDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x984D420)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_EQUALS_OFFSET UNITYSDK_OFFSET(0x984D3B0)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x984D710)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_GET_BACKWARDLEFT_OFFSET UNITYSDK_OFFSET(0x984D820)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_GET_BACKWARDRIGHT_OFFSET UNITYSDK_OFFSET(0x984D5B0)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_GET_FORWARDLEFT_OFFSET UNITYSDK_OFFSET(0x984DAC0)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_GET_FORWARDRIGHT_OFFSET UNITYSDK_OFFSET(0x984E320)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_GET_OFFSET UNITYSDK_OFFSET(0x984D300)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x984D430)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x984DA20)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0x984E400)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_SET_BACKWARDLEFT_OFFSET UNITYSDK_OFFSET(0x984D720)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_SET_BACKWARDRIGHT_OFFSET UNITYSDK_OFFSET(0x984EAF0)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_SET_FORWARDLEFT_OFFSET UNITYSDK_OFFSET(0x984D920)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_SET_FORWARDRIGHT_OFFSET UNITYSDK_OFFSET(0x984DBB0)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_SET_OFFSET UNITYSDK_OFFSET(0x984D4E0)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x984DCA0)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE__CCTOR_OFFSET UNITYSDK_OFFSET(0x984D910)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x984D4D0)
#define MIHOYO_HYG_TILE_EXTERIORWALLFEATURE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x984D6A0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int ExteriorWallFeature_TypeDefinitionIndex = 21830;

	struct alignas(4) ExteriorWallFeature
	{
		static ::miHoYo::HYG::Tile::ExteriorWallFeature* StaticGet_Empty()
		{
			return (::miHoYo::HYG::Tile::ExteriorWallFeature*)Il2CppClass::FromTypeDefinitionIndex(ExteriorWallFeature_TypeDefinitionIndex)->GetStaticField(0x6781, 1);
		}
		::System::Byte packedData; // 0x10

		/*
		::System::Void _ctor(::miHoYo::HYG::Tile::ExteriorWallFeature FB1035D2C0ED555C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::ExteriorWallFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE__CTOR_OFFSET))(this, FB1035D2C0ED555C);
		}
		*/

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE__CCTOR_OFFSET))();
		}

		::System::Boolean Get(::miHoYo::HYG::Tile::CornerDirection EB43923D60F530A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::CornerDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_GET_OFFSET))(this, EB43923D60F530A4);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Tile::ExteriorWallFeature AFCA99D64D1661F2, ::miHoYo::HYG::Tile::ExteriorWallFeature F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::ExteriorWallFeature, ::miHoYo::HYG::Tile::ExteriorWallFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Void Set(::miHoYo::HYG::Tile::CornerDirection EB43923D60F530A4, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::CornerDirection, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_SET_OFFSET))(this, EB43923D60F530A4, E195662459BB85EA);
		}

		::System::Boolean get_backwardRight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_GET_BACKWARDRIGHT_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Tile::ExteriorWallFeature EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::ExteriorWallFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_backwardLeft(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_SET_BACKWARDLEFT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_backwardLeft()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_GET_BACKWARDLEFT_OFFSET))(this);
		}

		::System::Void set_forwardLeft(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_SET_FORWARDLEFT_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Tile::ExteriorWallFeature AFCA99D64D1661F2, ::miHoYo::HYG::Tile::ExteriorWallFeature F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::ExteriorWallFeature, ::miHoYo::HYG::Tile::ExteriorWallFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean get_forwardLeft()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_GET_FORWARDLEFT_OFFSET))(this);
		}

		::System::Void set_forwardRight(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_SET_FORWARDRIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_TOSTRING_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::Tile::ExteriorWallFeature RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::ExteriorWallFeature(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
		*/

		::System::Boolean get_forwardRight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_GET_FORWARDRIGHT_OFFSET))(this);
		}

		::System::Void set_backwardRight(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLFEATURE_SET_BACKWARDRIGHT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
