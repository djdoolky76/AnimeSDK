#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_TILE_TVECTOR2INT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xA2E6F10)
#define MIHOYO_HYG_TILE_TVECTOR2INT_EQUALS_OFFSET UNITYSDK_OFFSET(0xA2E69E0)
#define MIHOYO_HYG_TILE_TVECTOR2INT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xA2E6B10)
#define MIHOYO_HYG_TILE_TVECTOR2INT_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xA2E6DF0)
#define MIHOYO_HYG_TILE_TVECTOR2INT_GET_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0xA2E6AD0)
#define MIHOYO_HYG_TILE_TVECTOR2INT_GET_SQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0xA2E6EB0)
#define MIHOYO_HYG_TILE_TVECTOR2INT_GET_ZERO_OFFSET UNITYSDK_OFFSET(0xA2E6C00)
#define MIHOYO_HYG_TILE_TVECTOR2INT_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0xA2E6A00)
#define MIHOYO_HYG_TILE_TVECTOR2INT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xA2E6B50)
#define MIHOYO_HYG_TILE_TVECTOR2INT_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0xA2E7000)
#define MIHOYO_HYG_TILE_TVECTOR2INT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xA2E6E10)
#define MIHOYO_HYG_TILE_TVECTOR2INT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xA2E6D40)
#define MIHOYO_HYG_TILE_TVECTOR2INT_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0xA2E6F40)
#define MIHOYO_HYG_TILE_TVECTOR2INT_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0xA2E6910)
#define MIHOYO_HYG_TILE_TVECTOR2INT_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xA2E6B30)
#define MIHOYO_HYG_TILE_TVECTOR2INT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA2E6C10)
#define MIHOYO_HYG_TILE_TVECTOR2INT__CTOR_OFFSET UNITYSDK_OFFSET(0xA2E6900)
#define MIHOYO_HYG_TILE_TVECTOR2INT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA2E6EC0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TVector2Int_TypeDefinitionIndex = 24493;

	struct alignas(4) TVector2Int
	{
		::System::Int32 x; // 0x10
		::System::Int32 y; // 0x14

		::System::Void _ctor(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		/*
		static ::miHoYo::HYG::Tile::TVector2Int op_Subtraction(::miHoYo::HYG::Tile::TVector2Int AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TVector2Int F80D0E884F6BF686)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::System::Boolean Equals(::miHoYo::HYG::Tile::TVector2Int EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::miHoYo::HYG::Tile::TVector2Int op_Addition(::miHoYo::HYG::Tile::TVector2Int AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TVector2Int F80D0E884F6BF686)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Single get_magnitude()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_GET_MAGNITUDE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Tile::TVector2Int AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TVector2Int F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::miHoYo::HYG::Tile::TVector2Int get_zero()
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_GET_ZERO_OFFSET))();
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Tile::TVector2Int AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TVector2Int F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Int32 get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		/*
		static ::UnityEngine::Vector2Int op_Implicit(::miHoYo::HYG::Tile::TVector2Int EA22924C70403BEB)
		{
			return ((::UnityEngine::Vector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_OP_IMPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		::System::Int32 get_sqrMagnitude()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_GET_SQRMAGNITUDE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::Tile::TVector2Int op_Multiply(::miHoYo::HYG::Tile::TVector2Int AFCA99D64D1661F2, ::System::Int32 F80D0E884F6BF686)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::miHoYo::HYG::Tile::TVector2Int op_Implicit_1(::UnityEngine::Vector2Int EA22924C70403BEB)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TVECTOR2INT_OP_IMPLICIT_1_OFFSET))(EA22924C70403BEB);
		}
		*/
	};
}
