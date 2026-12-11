#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/miHoYo/HYG/LayerStreaming/LayerStreamingTileData_TileStatus.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_GET_CANLOAD_OFFSET UNITYSDK_OFFSET(0xB72C9D0)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xB72C770)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_GET_ISINACTIVE_OFFSET UNITYSDK_OFFSET(0xB72C470)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0xB72C410)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_GET_TILEFILENAME_OFFSET UNITYSDK_OFFSET(0xB72C9E0)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_GET_TILENAME_OFFSET UNITYSDK_OFFSET(0xB72C6C0)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_LOAD_OFFSET UNITYSDK_OFFSET(0xB72C4A0)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_MARKINACTIVE_OFFSET UNITYSDK_OFFSET(0xB72C920)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_MARKLOADING_OFFSET UNITYSDK_OFFSET(0xB72C610)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_RELOAD_OFFSET UNITYSDK_OFFSET(0xB72C560)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_UNLOAD_OFFSET UNITYSDK_OFFSET(0xB72C780)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_UPDATENAVMESH_OFFSET UNITYSDK_OFFSET(0xB72C330)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB72C480)

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int LayerStreamingTileData_TypeDefinitionIndex = 8597;

	class LayerStreamingTileData : public ::System::Object
	{
	public:
		::UnityEngine::Vector3Int gridCoord; // 0x10
		::UnityEngine::Bounds Bounds; // 0x1C
		::System::UInt32 Handle; // 0x34
		::UnityEngine::GameObject* LoadedInstance; // 0x38
		::miHoYo::HYG::LayerStreaming::LayerStreamingTileData_TileStatus _tileStatus; // 0x40

		::System::Void _ctor(::UnityEngine::Vector3Int EC0F169EFF113544, ::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA__CTOR_OFFSET))(this, EC0F169EFF113544, E9B0D312D0999C8E);
		}

		::System::Void UpdateNavmesh(::System::Boolean B601046DC5351D61)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_UPDATENAVMESH_OFFSET))(this, B601046DC5351D61);
		}

		::System::Boolean get_IsLoaded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_GET_ISLOADED_OFFSET))(this);
		}

		::System::Boolean get_IsInactive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_GET_ISINACTIVE_OFFSET))(this);
		}

		::System::Void Load(::UnityEngine::GameObject* F69330465A29C520, ::System::UInt32 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_LOAD_OFFSET))(this, F69330465A29C520, E60C781D5FF2FD9B);
		}

		::System::Void Reload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_RELOAD_OFFSET))(this);
		}

		::System::Void MarkLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_MARKLOADING_OFFSET))(this);
		}

		::System::String* get_TileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_GET_TILENAME_OFFSET))(this);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Void Unload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_UNLOAD_OFFSET))(this);
		}

		::System::Void MarkInactive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_MARKINACTIVE_OFFSET))(this);
		}

		::System::Boolean get_CanLoad()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_GET_CANLOAD_OFFSET))(this);
		}

		::System::String* get_TileFileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_GET_TILEFILENAME_OFFSET))(this);
		}
	};
}
