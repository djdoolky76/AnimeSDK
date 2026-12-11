#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

class A96B4A26C4804D78;
class E51F7C965CFD6368;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::LayerStreaming { class LayerStreamingTileData; }
namespace miHoYo::HYG::LayerStreaming { class LayerStreamingTileGrid_F72A0C6F482C7079; }

#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_ADDTILEDATA_OFFSET UNITYSDK_OFFSET(0xBEA9550)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_AWAKE_OFFSET UNITYSDK_OFFSET(0xBEAA6F0)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_DEBUGEMPTYSTREAMINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0xBEAA150)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_DEBUGFIXEDSTREAMINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0xBEA84B0)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_DEBUGSTREAMINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0xBEAA290)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_GETINITPOSITION_OFFSET UNITYSDK_OFFSET(0xBEA8A00)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_GETPLAYERTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBEA80B0)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_INITIALIZETILESMAP_OFFSET UNITYSDK_OFFSET(0xBEA7E40)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_INITSTREAMING_OFFSET UNITYSDK_OFFSET(0xBEAA040)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_ISLOADINGCOMPLETE_OFFSET UNITYSDK_OFFSET(0xBEA8410)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBEAA3B0)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBEA82A0)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xBEA9610)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBEAA450)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_PROCESSLOADQUEUE_OFFSET UNITYSDK_OFFSET(0xBEA7BF0)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_RESETSTREAMINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0xBEA8340)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_UPDATEACTIVETILES_OFFSET UNITYSDK_OFFSET(0xBEA8E40)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_UPDATESTREAMING_OFFSET UNITYSDK_OFFSET(0xBEA8D10)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_UPDATE_OFFSET UNITYSDK_OFFSET(0xBEA8C60)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_WORLDTOGRIDCOORD_OFFSET UNITYSDK_OFFSET(0xBEA9F20)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID__CTOR_OFFSET UNITYSDK_OFFSET(0xBEAA530)

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int LayerStreamingTileGrid_TypeDefinitionIndex = 11050;

	class LayerStreamingTileGrid : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::LayerStreaming::LayerStreamingTileGrid_F72A0C6F482C7079** StaticGet__debugStreamingStrategy()
		{
			return (::miHoYo::HYG::LayerStreaming::LayerStreamingTileGrid_F72A0C6F482C7079**)Il2CppClass::FromTypeDefinitionIndex(LayerStreamingTileGrid_TypeDefinitionIndex)->GetStaticField(0xD2D0, 2);
		}
		static ::System::Boolean* StaticGet_EnableDebug()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LayerStreamingTileGrid_TypeDefinitionIndex)->GetStaticField(0x8404, 1);
		}
		::System::Single cellSize; // 0x20
		::System::Single loadDistance; // 0x24
		::System::Single unloadDistance; // 0x28
		::System::Int32 maxLoadsPerFrame; // 0x2C
		::System::Boolean enableStreaming; // 0x30
		::System::Boolean ignoreYaxis; // 0x31
		::System::Byte _padding0[0x6];
		::System::String* layerDirPath; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>* tilesList; // 0x40
		::System::Int64 memoryBudgetMb; // 0x48
		::System::Int32 tileCacheThreshold; // 0x50
		::System::Byte _padding1[0x4];
		::A96B4A26C4804D78* _spatialHash; // 0x58
		::E51F7C965CFD6368* _layerStreamingBudget; // 0x60
		::UnityEngine::Transform* _playerTransform; // 0x68
		::UnityEngine::Vector3Int _playerLastCoord; // 0x70
		::System::Int32 _loadingTileCount; // 0x7C
		::System::Int32 _initTileCount; // 0x80
		::System::Byte _padding2[0x4];
		::miHoYo::HYG::LayerStreaming::LayerStreamingTileGrid_F72A0C6F482C7079* _streamingStrategy; // 0x88
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>* _tilesMap; // 0x90
		::System::Collections::Generic::Queue_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>* _loadQueue; // 0x98
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>* _activeTiles; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID__CTOR_OFFSET))(this);
		}

		::System::Void ProcessLoadQueue(::System::Boolean B2EA29FBA199F1CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_PROCESSLOADQUEUE_OFFSET))(this, B2EA29FBA199F1CC);
		}

		::System::Void InitializeTilesMap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_INITIALIZETILESMAP_OFFSET))(this);
		}

		::System::Boolean GetPlayerTransform()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_GETPLAYERTRANSFORM_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean IsLoadingComplete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_ISLOADINGCOMPLETE_OFFSET))(this);
		}

		static ::System::Void DebugFixedStreamingStrategy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_DEBUGFIXEDSTREAMINGSTRATEGY_OFFSET))();
		}

		::UnityEngine::Vector3 GetInitPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_GETINITPOSITION_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_UPDATE_OFFSET))(this);
		}

		::System::Void UpdateStreaming(::System::Boolean B2EA29FBA199F1CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_UPDATESTREAMING_OFFSET))(this, B2EA29FBA199F1CC);
		}

		::System::Void AddTileData(::miHoYo::HYG::LayerStreaming::LayerStreamingTileData* F541082FC40D39FC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_ADDTILEDATA_OFFSET))(this, F541082FC40D39FC);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void UpdateActiveTiles(::System::Boolean B2EA29FBA199F1CC, ::UnityEngine::Vector3 A6B1D35EF4AEB7CB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_UPDATEACTIVETILES_OFFSET))(this, B2EA29FBA199F1CC, A6B1D35EF4AEB7CB);
		}

		::System::Void InitStreaming(::UnityEngine::Vector3 A6B1D35EF4AEB7CB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_INITSTREAMING_OFFSET))(this, A6B1D35EF4AEB7CB);
		}

		::UnityEngine::Vector3Int WorldToGridCoord(::UnityEngine::Vector3 A1B6624EDD6BB55A)
		{
			return ((::UnityEngine::Vector3Int(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_WORLDTOGRIDCOORD_OFFSET))(this, A1B6624EDD6BB55A);
		}

		static ::System::Void DebugEmptyStreamingStrategy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_DEBUGEMPTYSTREAMINGSTRATEGY_OFFSET))();
		}

		static ::System::Void DebugStreamingStrategy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_DEBUGSTREAMINGSTRATEGY_OFFSET))();
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_ONENABLE_OFFSET))(this);
		}

		::System::Void ResetStreamingStrategy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_RESETSTREAMINGSTRATEGY_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_AWAKE_OFFSET))(this);
		}
	};
}
