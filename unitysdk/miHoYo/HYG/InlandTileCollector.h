#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Rect.h"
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

#define MIHOYO_HYG_INLANDTILECOLLECTOR_COUNTCORNERS_1_OFFSET UNITYSDK_OFFSET(0xAA378D0)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_COUNTCORNERS_OFFSET UNITYSDK_OFFSET(0xAA36490)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_GETEDGETILECORNERTYPE_OFFSET UNITYSDK_OFFSET(0xAA36E50)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_GETEDGETILETYPE_OFFSET UNITYSDK_OFFSET(0xAA36190)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_GET_ALLINLANDTILES_OFFSET UNITYSDK_OFFSET(0xAA36660)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_GET_EDGETILECORNERS_OFFSET UNITYSDK_OFFSET(0xAA36670)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_GET_EDGETILES_OFFSET UNITYSDK_OFFSET(0xAA35AC0)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_GET_INLANDAREAQUADTREE_OFFSET UNITYSDK_OFFSET(0xAA37E50)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_GET_OPTIMIZEDRECTS_OFFSET UNITYSDK_OFFSET(0xAA34800)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_ISINLAND_OFFSET UNITYSDK_OFFSET(0xAA379D0)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_ONCLEARDATA_OFFSET UNITYSDK_OFFSET(0xAA379E0)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_ONCOLLECTTILE_OFFSET UNITYSDK_OFFSET(0xAA36560)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_ONCREATE_OFFSET UNITYSDK_OFFSET(0xAA34680)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAA37D10)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_SHOULDPREWARM_OFFSET UNITYSDK_OFFSET(0xAA38760)
#define MIHOYO_HYG_INLANDTILECOLLECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAA35AB0)
#define MIHOYO_HYG_INLANDTILECOLLECTOR___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAA379B0)
#define MIHOYO_HYG_INLANDTILECOLLECTOR___IFIXBASEPROXY_SHOULDPREWARM_OFFSET UNITYSDK_OFFSET(0xAA379C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int InlandTileCollector_TypeDefinitionIndex = 3803;

	class InlandTileCollector : public ::miHoYo::HYG::TileCollector
	{
	public:
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* _inlandTiles; // 0x40
		::miHoYo::HYG::RectQuadTree_1<::System::Object*>* _quadTree; // 0x48
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::EdgeTileType>* _edgeTiles; // 0x50
		::System::Collections::Generic::List_1<::System::Object*>* _optimizedRects; // 0x58
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::EdgeTileType>* _edgeTileCorners; // 0x60
		::System::Nullable_1<::UnityEngine::Rect> totalWorldRect; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR__CTOR_OFFSET))(this);
		}

		::System::Void OnCreate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_ONCREATE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* get_OptimizedRects()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_GET_OPTIMIZEDRECTS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::EdgeTileType>* get_EdgeTiles()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::EdgeTileType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_GET_EDGETILES_OFFSET))(this);
		}

		::miHoYo::HYG::EdgeTileType GetEdgeTileType(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
		{
			return ((::miHoYo::HYG::EdgeTileType(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_GETEDGETILETYPE_OFFSET))(this, B63470F42D29D652);
		}

		static ::System::Byte CountCorners(::miHoYo::HYG::Tile::TileCorners BB222D22D95BFF91)
		{
			return ((::System::Byte(*)(::miHoYo::HYG::Tile::TileCorners))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_COUNTCORNERS_OFFSET))(BB222D22D95BFF91);
		}

		::System::Void OnCollectTile(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::B6C0E97B6B4E479B F541082FC40D39FC, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::miHoYo::HYG::Tile::TileConfigData* B10646D4C73430F7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B, ::miHoYo::HYG::Tile::TileFeature, ::miHoYo::HYG::Tile::TileConfigData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_ONCOLLECTTILE_OFFSET))(this, B5F9B0D59C9B2BF4, F541082FC40D39FC, A1B5E57D0813E720, B10646D4C73430F7);
		}

		::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>* get_AllInlandTiles()
		{
			return ((::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_GET_ALLINLANDTILES_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::EdgeTileType>* get_EdgeTileCorners()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::EdgeTileType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_GET_EDGETILECORNERS_OFFSET))(this);
		}

		::miHoYo::HYG::EdgeTileType GetEdgeTileCornerType(::miHoYo::HYG::Tile::TVector2Int A501A5D4FAA6FE4D)
		{
			return ((::miHoYo::HYG::EdgeTileType(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_GETEDGETILECORNERTYPE_OFFSET))(this, A501A5D4FAA6FE4D);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_ShouldPrewarm(::miHoYo::HYG::GameSceneCfg* BB578268137759BE, ::miHoYo::HYG::GameSceneResourceCfg* E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameSceneResourceCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR___IFIXBASEPROXY_SHOULDPREWARM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		static ::System::Byte CountCorners_1(::System::Byte B8351C6C198C672C, ::System::Byte FBB9DE2A9C95BC2C, ::System::Byte A2160CCD305D929F, ::System::Byte ADB7CA4E3491E5B0)
		{
			return ((::System::Byte(*)(::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_COUNTCORNERS_1_OFFSET))(B8351C6C198C672C, FBB9DE2A9C95BC2C, A2160CCD305D929F, ADB7CA4E3491E5B0);
		}

		static ::System::Boolean IsInLand(::System::Byte A7C261391406DCE9)
		{
			return ((::System::Boolean(*)(::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_ISINLAND_OFFSET))(A7C261391406DCE9);
		}

		::System::Void OnClearData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_ONCLEARDATA_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_ONDESTROY_OFFSET))(this);
		}

		::miHoYo::HYG::RectQuadTree_1<::System::Object*>* get_InlandAreaQuadTree()
		{
			return ((::miHoYo::HYG::RectQuadTree_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_GET_INLANDAREAQUADTREE_OFFSET))(this);
		}

		::System::Boolean ShouldPrewarm(::miHoYo::HYG::GameSceneCfg* EE8115A4B3B4D748, ::miHoYo::HYG::GameSceneResourceCfg* BE282105868AB645)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameSceneResourceCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_SHOULDPREWARM_OFFSET))(this, EE8115A4B3B4D748, BE282105868AB645);
		}
	};
}
