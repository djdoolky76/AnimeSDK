#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_ABORTINCREMENTALGENERATE_OFFSET UNITYSDK_OFFSET(0xB3B2B20)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_BEGININCREMENTALGENERATE_1_OFFSET UNITYSDK_OFFSET(0xB3B3100)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_BEGININCREMENTALGENERATE_OFFSET UNITYSDK_OFFSET(0xB3B2F70)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_COLLECTALLCHUNKS_OFFSET UNITYSDK_OFFSET(0xB3B3280)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_COLLECTPARTIALCHUNKS_OFFSET UNITYSDK_OFFSET(0xB3B3330)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_CREATE_OFFSET UNITYSDK_OFFSET(0xB3B35B0)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_DESTROYALLCOLLIDERS_OFFSET UNITYSDK_OFFSET(0xB3B2C60)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_DESTROY_OFFSET UNITYSDK_OFFSET(0xB3B28D0)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_DISABLE_OFFSET UNITYSDK_OFFSET(0xB3B2D10)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_ENABLE_OFFSET UNITYSDK_OFFSET(0xB3B3730)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GENERATEALLCOLLIDERS_OFFSET UNITYSDK_OFFSET(0xB3B2E10)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GENERATECHUNKAT_OFFSET UNITYSDK_OFFSET(0xB3B3810)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GET_ACTIVATED_OFFSET UNITYSDK_OFFSET(0xB3B2EC0)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xB3B3320)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GET_GRIDCTRL_OFFSET UNITYSDK_OFFSET(0xB3B2DE0)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GET_ISINCREMENTALCOMPLETE_OFFSET UNITYSDK_OFFSET(0xB3B3980)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GET_MEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xB3B3970)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xB3B3800)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_LATETICK_OFFSET UNITYSDK_OFFSET(0xB3B39A0)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_REFRESHTILECOLLIDERBYTILECORNER_OFFSET UNITYSDK_OFFSET(0xB3B3A40)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_SET_ACTIVATED_OFFSET UNITYSDK_OFFSET(0xB3B2DF0)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xB3B3990)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_SET_GRIDCTRL_OFFSET UNITYSDK_OFFSET(0xB3B2E00)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_SET_ROOT_OFFSET UNITYSDK_OFFSET(0xB3B3AE0)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_TICKINCREMENTALGENERATE_OFFSET UNITYSDK_OFFSET(0xB3B33E0)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER_TICK_OFFSET UNITYSDK_OFFSET(0xB3B2ED0)
#define MIHOYO_HYG_TILE_GRIDTILECOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xB3B38B0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int GridTileCollider_TypeDefinitionIndex = 7375;

	class GridTileCollider : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* _pendingChunks; // 0x10
		::miHoYo::HYG::Tile::TGridCtrl* _gridCtrl_k__BackingField; // 0x18
		::UnityEngine::Transform* _root_k__BackingField; // 0x20
		::System::Single _frameBudgetMs; // 0x28
		::System::Int32 _pendingChunkIndex; // 0x2C
		::System::Int64 _memorySize_k__BackingField; // 0x30
		::System::Boolean _enabled_k__BackingField; // 0x38
		::System::Boolean _activated_k__BackingField; // 0x39
		::System::Boolean _incrementalActive; // 0x3A

		::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER__CTOR_OFFSET))(this, F40299133D2841E7);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_DESTROY_OFFSET))(this);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_DISABLE_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TGridCtrl* get_gridCtrl()
		{
			return ((::miHoYo::HYG::Tile::TGridCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GET_GRIDCTRL_OFFSET))(this);
		}

		::System::Void DestroyAllColliders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_DESTROYALLCOLLIDERS_OFFSET))(this);
		}

		::System::Void set_activated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_SET_ACTIVATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_gridCtrl(::miHoYo::HYG::Tile::TGridCtrl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_SET_GRIDCTRL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void GenerateAllColliders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GENERATEALLCOLLIDERS_OFFSET))(this);
		}

		::System::Boolean get_activated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GET_ACTIVATED_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_TICK_OFFSET))(this);
		}

		::System::Void BeginIncrementalGenerate(::UnityEngine::RectInt E1F71BCD376D4E15, ::System::Single E721A3D57941497C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_BEGININCREMENTALGENERATE_OFFSET))(this, E1F71BCD376D4E15, E721A3D57941497C);
		}

		::System::Void AbortIncrementalGenerate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_ABORTINCREMENTALGENERATE_OFFSET))(this);
		}

		::System::Void BeginIncrementalGenerate_1(::System::Single E721A3D57941497C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_BEGININCREMENTALGENERATE_1_OFFSET))(this, E721A3D57941497C);
		}

		::System::Void CollectAllChunks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_COLLECTALLCHUNKS_OFFSET))(this);
		}

		::System::Boolean get_enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GET_ENABLED_OFFSET))(this);
		}

		::System::Void CollectPartialChunks(::UnityEngine::RectInt E1F71BCD376D4E15)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_COLLECTPARTIALCHUNKS_OFFSET))(this, E1F71BCD376D4E15);
		}

		::System::Boolean TickIncrementalGenerate(::System::Single A2D0649F79CE1090)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_TICKINCREMENTALGENERATE_OFFSET))(this, A2D0649F79CE1090);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_CREATE_OFFSET))(this);
		}

		::UnityEngine::Transform* get_root()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GET_ROOT_OFFSET))(this);
		}

		::System::Void GenerateChunkAt(::miHoYo::HYG::Tile::TVector2Int BDA70E6BE2B2CE59)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GENERATECHUNKAT_OFFSET))(this, BDA70E6BE2B2CE59);
		}

		::System::Int64 get_memorySize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GET_MEMORYSIZE_OFFSET))(this);
		}

		::System::Boolean get_isIncrementalComplete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_GET_ISINCREMENTALCOMPLETE_OFFSET))(this);
		}

		::System::Void Enable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_ENABLE_OFFSET))(this);
		}

		::System::Void set_enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_LATETICK_OFFSET))(this);
		}

		::System::Void RefreshTileColliderByTileCorner(::miHoYo::HYG::Tile::TVector2Int FA3936669EB352A3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_REFRESHTILECOLLIDERBYTILECORNER_OFFSET))(this, FA3936669EB352A3);
		}

		::System::Void set_root(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GRIDTILECOLLIDER_SET_ROOT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
