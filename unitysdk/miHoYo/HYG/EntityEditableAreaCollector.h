#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/EdgeTileType.h"
#include "unitysdk/miHoYo/HYG/TileCollector.h"
#include "unitysdk/B6C0E97B6B4E479B.h"
#include "unitysdk/miHoYo/HYG/Tile/TileCorners.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG { class GameSceneResourceCfg; }
namespace miHoYo::HYG { template <typename T> class RectQuadTree_1; }
namespace miHoYo::HYG::Tile { class TileConfigData; }

#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_COUNTEDITABLECORNERS_OFFSET UNITYSDK_OFFSET(0xA7385F0)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GETEDGETILETYPE_OFFSET UNITYSDK_OFFSET(0xA738A10)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GET_ALLEDITABLETILES_OFFSET UNITYSDK_OFFSET(0xA73B770)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GET_EDGETILES_OFFSET UNITYSDK_OFFSET(0xA73AE20)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GET_EDITABLEAREAQUADTREE_OFFSET UNITYSDK_OFFSET(0xA738DC0)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GET_OPTIMIZEDRECTS_OFFSET UNITYSDK_OFFSET(0xA7396D0)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GET_TOTALTILERECT_OFFSET UNITYSDK_OFFSET(0xA73B700)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GET_TOTALWORLDRECT_OFFSET UNITYSDK_OFFSET(0xA73B730)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_ISEDITABLECORNER_OFFSET UNITYSDK_OFFSET(0xA73ADC0)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_ISONLYEDITABLECORNERS_OFFSET UNITYSDK_OFFSET(0xA73B7A0)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_ONCLEARDATA_OFFSET UNITYSDK_OFFSET(0xA73BD40)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_ONCOLLECTTILE_OFFSET UNITYSDK_OFFSET(0xA73B9D0)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_ONCREATE_OFFSET UNITYSDK_OFFSET(0xA73B4F0)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA7388D0)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_SHOULDPREWARM_OFFSET UNITYSDK_OFFSET(0xA738510)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xA73B670)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA73B790)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA73ADB0)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR___IFIXBASEPROXY_SHOULDPREWARM_OFFSET UNITYSDK_OFFSET(0xA73B780)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityEditableAreaCollector_TypeDefinitionIndex = 2816;

	class EntityEditableAreaCollector : public ::miHoYo::HYG::TileCollector
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::Byte>** StaticGet_EditableTerrainTypes()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(EntityEditableAreaCollector_TypeDefinitionIndex)->GetStaticField(0xA8B0, 2);
		}
		::miHoYo::HYG::RectQuadTree_1<::System::Object*>* _quadTree; // 0x40
		::System::Collections::Generic::List_1<::System::Object*>* _optimizedRects; // 0x48
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::EdgeTileType>* _edgeTiles; // 0x50
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* _editableTiles; // 0x58
		::System::Nullable_1<::UnityEngine::Rect> _totalWorldRect; // 0x60
		::System::Byte _padding0[0xC];
		::System::Nullable_1<::UnityEngine::RectInt> _totalTileRect; // 0x74

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR__CTOR_OFFSET))(this);
		}

		::System::Boolean ShouldPrewarm(::miHoYo::HYG::GameSceneCfg* EE8115A4B3B4D748, ::miHoYo::HYG::GameSceneResourceCfg* BE282105868AB645)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameSceneResourceCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_SHOULDPREWARM_OFFSET))(this, EE8115A4B3B4D748, BE282105868AB645);
		}

		::System::Byte CountEditableCorners(::miHoYo::HYG::Tile::TileCorners BB222D22D95BFF91)
		{
			return ((::System::Byte(*)(::PVOID, ::miHoYo::HYG::Tile::TileCorners))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_COUNTEDITABLECORNERS_OFFSET))(this, BB222D22D95BFF91);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_ONDESTROY_OFFSET))(this);
		}

		::miHoYo::HYG::EdgeTileType GetEdgeTileType(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
		{
			return ((::miHoYo::HYG::EdgeTileType(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GETEDGETILETYPE_OFFSET))(this, B63470F42D29D652);
		}

		::miHoYo::HYG::RectQuadTree_1<::System::Object*>* get_EditableAreaQuadTree()
		{
			return ((::miHoYo::HYG::RectQuadTree_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GET_EDITABLEAREAQUADTREE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* get_OptimizedRects()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GET_OPTIMIZEDRECTS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		static ::System::Boolean IsEditableCorner(::System::Byte A7C261391406DCE9)
		{
			return ((::System::Boolean(*)(::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_ISEDITABLECORNER_OFFSET))(A7C261391406DCE9);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::EdgeTileType>* get_EdgeTiles()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::EdgeTileType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GET_EDGETILES_OFFSET))(this);
		}

		::System::Void OnCreate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_ONCREATE_OFFSET))(this);
		}

		::UnityEngine::RectInt get_TotalTileRect()
		{
			return ((::UnityEngine::RectInt(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GET_TOTALTILERECT_OFFSET))(this);
		}

		::UnityEngine::Rect get_TotalWorldRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GET_TOTALWORLDRECT_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>* get_AllEditableTiles()
		{
			return ((::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_GET_ALLEDITABLETILES_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_ShouldPrewarm(::miHoYo::HYG::GameSceneCfg* BB578268137759BE, ::miHoYo::HYG::GameSceneResourceCfg* E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameSceneResourceCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR___IFIXBASEPROXY_SHOULDPREWARM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		static ::System::Boolean IsOnlyEditableCorners(::miHoYo::HYG::Tile::TileCorners BB222D22D95BFF91)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TileCorners))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_ISONLYEDITABLECORNERS_OFFSET))(BB222D22D95BFF91);
		}

		::System::Void OnCollectTile(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::B6C0E97B6B4E479B F541082FC40D39FC, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::miHoYo::HYG::Tile::TileConfigData* B10646D4C73430F7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B, ::miHoYo::HYG::Tile::TileFeature, ::miHoYo::HYG::Tile::TileConfigData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_ONCOLLECTTILE_OFFSET))(this, B5F9B0D59C9B2BF4, F541082FC40D39FC, A1B5E57D0813E720, B10646D4C73430F7);
		}

		::System::Void OnClearData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_ONCLEARDATA_OFFSET))(this);
		}
	};
}
