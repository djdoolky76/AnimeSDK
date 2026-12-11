#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System { class Object; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_TILEBLOCKRECT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xA60A170)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_TILEBLOCKRECT_EQUALS_OFFSET UNITYSDK_OFFSET(0xA60A100)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_TILEBLOCKRECT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xA60A0C0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_TILEBLOCKRECT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xA60A1A0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_TILEBLOCKRECT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xA60A280)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeNavMeshEditHandler_TileBlockRect_TypeDefinitionIndex = 2770;

	struct alignas(4) RuntimeNavMeshEditHandler_TileBlockRect
	{
		::miHoYo::HYG::Tile::TVector2Int rootTile; // 0x10
		::miHoYo::HYG::Tile::TVector2Int size; // 0x18

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_TILEBLOCKRECT_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_TILEBLOCKRECT_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_TileBlockRect EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_TileBlockRect))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_TILEBLOCKRECT_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_TileBlockRect AFCA99D64D1661F2, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_TileBlockRect F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_TileBlockRect, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_TileBlockRect))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_TILEBLOCKRECT_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_TileBlockRect AFCA99D64D1661F2, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_TileBlockRect F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_TileBlockRect, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_TileBlockRect))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_TILEBLOCKRECT_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
