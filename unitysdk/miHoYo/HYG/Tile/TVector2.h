#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_TILE_TVECTOR2_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8AC51F0)
#define MIHOYO_HYG_TILE_TVECTOR2_EQUALS_OFFSET UNITYSDK_OFFSET(0x8AC4DA0)
#define MIHOYO_HYG_TILE_TVECTOR2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8AC5370)
#define MIHOYO_HYG_TILE_TVECTOR2_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x8AC5430)
#define MIHOYO_HYG_TILE_TVECTOR2_GET_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0x8AC5350)
#define MIHOYO_HYG_TILE_TVECTOR2_GET_SQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x8AC4FC0)
#define MIHOYO_HYG_TILE_TVECTOR2_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x8AC4EC0)
#define MIHOYO_HYG_TILE_TVECTOR2_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x8AC4DD0)
#define MIHOYO_HYG_TILE_TVECTOR2_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x8AC4A90)
#define MIHOYO_HYG_TILE_TVECTOR2_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8AC5270)
#define MIHOYO_HYG_TILE_TVECTOR2_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x8AC5390)
#define MIHOYO_HYG_TILE_TVECTOR2_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x8AC50C0)
#define MIHOYO_HYG_TILE_TVECTOR2_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8AC4FE0)
#define MIHOYO_HYG_TILE_TVECTOR2_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x8AC4B80)
#define MIHOYO_HYG_TILE_TVECTOR2_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x8AC4ED0)
#define MIHOYO_HYG_TILE_TVECTOR2_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x8AC5160)
#define MIHOYO_HYG_TILE_TVECTOR2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8AC4C60)
#define MIHOYO_HYG_TILE_TVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0x8AC4B70)
#define MIHOYO_HYG_TILE_TVECTOR2___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8AC5180)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TVector2_TypeDefinitionIndex = 20430;

	struct alignas(4) TVector2
	{
		::System::Single x; // 0x10
		::System::Single y; // 0x14

		::System::Void _ctor(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		/*
		static ::miHoYo::HYG::Tile::TVector2 op_Division(::miHoYo::HYG::Tile::TVector2 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::miHoYo::HYG::Tile::TVector2(*)(::miHoYo::HYG::Tile::TVector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_OP_DIVISION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::miHoYo::HYG::Tile::TVector2 op_Multiply(::miHoYo::HYG::Tile::TVector2 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::miHoYo::HYG::Tile::TVector2(*)(::miHoYo::HYG::Tile::TVector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::Tile::TVector2 EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::miHoYo::HYG::Tile::TVector2 op_Addition(::miHoYo::HYG::Tile::TVector2 AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TVector2 F80D0E884F6BF686)
		{
			return ((::miHoYo::HYG::Tile::TVector2(*)(::miHoYo::HYG::Tile::TVector2, ::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::miHoYo::HYG::Tile::TVector2 get_zero()
		{
			return ((::miHoYo::HYG::Tile::TVector2(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_GET_ZERO_OFFSET))();
		}
		*/

		/*
		static ::miHoYo::HYG::Tile::TVector2 op_Subtraction(::miHoYo::HYG::Tile::TVector2 AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TVector2 F80D0E884F6BF686)
		{
			return ((::miHoYo::HYG::Tile::TVector2(*)(::miHoYo::HYG::Tile::TVector2, ::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Single get_sqrMagnitude()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_GET_SQRMAGNITUDE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Tile::TVector2 AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TVector2 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TVector2, ::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::UnityEngine::Vector2 op_Implicit(::miHoYo::HYG::Tile::TVector2 EA22924C70403BEB)
		{
			return ((::UnityEngine::Vector2(*)(::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_OP_IMPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Tile::TVector2 AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TVector2 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TVector2, ::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Single get_magnitude()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_GET_MAGNITUDE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::Tile::TVector2 op_Implicit_1(::UnityEngine::Vector2 EA22924C70403BEB)
		{
			return ((::miHoYo::HYG::Tile::TVector2(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_OP_IMPLICIT_1_OFFSET))(EA22924C70403BEB);
		}
		*/

		::System::Single get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
