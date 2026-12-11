#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/BSPTree_BooleanOperation.h"
#include "unitysdk/miHoYo/HYG/Tile/GameobjectRenderModule_CSGModifyHandle.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::CSG::Core { class BSPTree; }

#define MIHOYO_HYG_TILE_CSGMODULE_CSGMODIFICATION_ADDEXTERIORWALLCSGHANDLE_OFFSET UNITYSDK_OFFSET(0xC610830)
#define MIHOYO_HYG_TILE_CSGMODULE_CSGMODIFICATION_ADDSTRUCTURECSGHANDLE_OFFSET UNITYSDK_OFFSET(0xC6105B0)
#define MIHOYO_HYG_TILE_CSGMODULE_CSGMODIFICATION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC60F5A0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CSGModule_CSGModification_TypeDefinitionIndex = 13487;

	struct alignas(8) CSGModule_CSGModification
	{
		::miHoYo::HYG::CSG::Core::BSPTree_BooleanOperation booleanOp; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::CSG::Core::BSPTree* operandBSP; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* affectedStructures; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* affectedExteriorWalls; // 0x28

		::System::Void AddStructureCSGHandle(::miHoYo::HYG::Tile::TVector2Int A49D34EC4D431153, ::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CSGMODIFICATION_ADDSTRUCTURECSGHANDLE_OFFSET))(this, A49D34EC4D431153, E60C781D5FF2FD9B);
		}

		::System::Void AddExteriorWallCSGHandle(::miHoYo::HYG::Tile::TVector2Int A49D34EC4D431153, ::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CSGMODIFICATION_ADDEXTERIORWALLCSGHANDLE_OFFSET))(this, A49D34EC4D431153, E60C781D5FF2FD9B);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CSGMODIFICATION_DISPOSE_OFFSET))(this);
		}
	};
}
