#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace System { class String; }

#define MIHOYO_HYG_LAYERSTREAMING_TILELAYERCELLDATA_GET_COLLISIONFILENAME_OFFSET UNITYSDK_OFFSET(0xAB42AB0)
#define MIHOYO_HYG_LAYERSTREAMING_TILELAYERCELLDATA_GET_HASCOLLISIONMESH_OFFSET UNITYSDK_OFFSET(0xAB42A90)
#define MIHOYO_HYG_LAYERSTREAMING_TILELAYERCELLDATA_GET_TILEFILENAME_OFFSET UNITYSDK_OFFSET(0xAB429E0)
#define MIHOYO_HYG_LAYERSTREAMING_TILELAYERCELLDATA_GET_TILENAME_OFFSET UNITYSDK_OFFSET(0xAB42B60)
#define MIHOYO_HYG_LAYERSTREAMING_TILELAYERCELLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAB429B0)

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int TileLayerCellData_TypeDefinitionIndex = 4219;

	struct alignas(8) TileLayerCellData
	{
		::UnityEngine::Vector3Int gridCoord; // 0x10
		::UnityEngine::Bounds Bounds; // 0x1C
		::System::Byte _padding0[0x4];
		::System::String* collisionMeshPath; // 0x38

		::System::Void _ctor(::UnityEngine::Vector3Int A0FCEFD81D53B7A1, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_TILELAYERCELLDATA__CTOR_OFFSET))(this, A0FCEFD81D53B7A1, A8ED4D0DFAAA0FDA);
		}

		::System::String* get_TileFileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_TILELAYERCELLDATA_GET_TILEFILENAME_OFFSET))(this);
		}

		::System::Boolean get_HasCollisionMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_TILELAYERCELLDATA_GET_HASCOLLISIONMESH_OFFSET))(this);
		}

		::System::String* get_CollisionFileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_TILELAYERCELLDATA_GET_COLLISIONFILENAME_OFFSET))(this);
		}

		::System::String* get_TileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_TILELAYERCELLDATA_GET_TILENAME_OFFSET))(this);
		}
	};
}
