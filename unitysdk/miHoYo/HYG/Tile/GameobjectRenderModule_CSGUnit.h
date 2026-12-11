#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshCollider; }
namespace UnityEngine { class MeshFilter; }
namespace miHoYo::HYG::CSG::Core { class BSPTree; }

#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUNIT_CLEAR_OFFSET UNITYSDK_OFFSET(0xB225E50)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUNIT_REVERT_OFFSET UNITYSDK_OFFSET(0xB225B80)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUNIT__CTOR_OFFSET UNITYSDK_OFFSET(0xB2259E0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int GameobjectRenderModule_CSGUnit_TypeDefinitionIndex = 6736;

	struct alignas(8) GameobjectRenderModule_CSGUnit
	{
		::UnityEngine::MeshFilter* meshFilter; // 0x10
		::UnityEngine::Mesh* originalRenderMesh; // 0x18
		::UnityEngine::MeshCollider* meshCollider; // 0x20
		::UnityEngine::Mesh* originalColliderMesh; // 0x28
		::miHoYo::HYG::CSG::Core::BSPTree* prebuiltBSPTree; // 0x30

		::System::Void _ctor(::UnityEngine::MeshFilter* F38D6CE526BC321B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUNIT__CTOR_OFFSET))(this, F38D6CE526BC321B);
		}

		::System::Void Revert()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUNIT_REVERT_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUNIT_CLEAR_OFFSET))(this);
		}
	};
}
