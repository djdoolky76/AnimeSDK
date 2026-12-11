#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Tile { class GameobjectRenderModule; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_TILE_STRUCTURERENDERER_CALCULATESTRUCTUREWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0xA529E00)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_CALCULATEWORLDBONDS_OFFSET UNITYSDK_OFFSET(0xA5282B0)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_CREATE_OFFSET UNITYSDK_OFFSET(0xA529A30)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_DESTROY_OFFSET UNITYSDK_OFFSET(0xA529B70)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_DISABLE_OFFSET UNITYSDK_OFFSET(0xA52A600)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_DRAWALL_OFFSET UNITYSDK_OFFSET(0xA52A4B0)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_DRAWPARTIAL_OFFSET UNITYSDK_OFFSET(0xA52A790)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_DRAW_OFFSET UNITYSDK_OFFSET(0xA526E40)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_ENABLE_OFFSET UNITYSDK_OFFSET(0xA526D90)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_ERASEALL_OFFSET UNITYSDK_OFFSET(0xA529D20)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_ERASE_OFFSET UNITYSDK_OFFSET(0xA527570)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_FADEINTICK_OFFSET UNITYSDK_OFFSET(0xA527820)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_FADEOUTTICK_OFFSET UNITYSDK_OFFSET(0xA529030)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xA525D20)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_GET_GAMEOBJECTRENDERMODULE_OFFSET UNITYSDK_OFFSET(0xA527730)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_GET_GRIDCTRL_OFFSET UNITYSDK_OFFSET(0xA525D10)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_GET_ISDRAWING_OFFSET UNITYSDK_OFFSET(0xA52A920)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_REVERTALLFADEOUT_OFFSET UNITYSDK_OFFSET(0xA525D30)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_SETFADESTATEASYNC_OFFSET UNITYSDK_OFFSET(0xA528B50)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_SETFADESTATE_OFFSET UNITYSDK_OFFSET(0xA526320)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xA526E30)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_SET_GRIDCTRL_OFFSET UNITYSDK_OFFSET(0xA525D00)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_SET_ISDRAWING_OFFSET UNITYSDK_OFFSET(0xA529A20)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER_TICK_OFFSET UNITYSDK_OFFSET(0xA528F70)
#define MIHOYO_HYG_TILE_STRUCTURERENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0xA528D90)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int StructureRenderer_TypeDefinitionIndex = 25209;

	class StructureRenderer : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* toFadeoutStructures; // 0x10
		::miHoYo::HYG::Tile::TGridCtrl* _gridCtrl_k__BackingField; // 0x18
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Object*>* fadinginStructures; // 0x20
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* toFadeinStructures; // 0x28
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Object*>* fadingoutStructures; // 0x30
		::miHoYo::HYG::Tile::GameobjectRenderModule* _gameobjectRenderModule; // 0x38
		::System::Boolean _enabled_k__BackingField; // 0x40
		::System::Boolean _isDrawing_k__BackingField; // 0x41

		::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER__CTOR_OFFSET))(this, F40299133D2841E7);
		}

		::System::Void set_gridCtrl(::miHoYo::HYG::Tile::TGridCtrl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_SET_GRIDCTRL_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Tile::TGridCtrl* get_gridCtrl()
		{
			return ((::miHoYo::HYG::Tile::TGridCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_GET_GRIDCTRL_OFFSET))(this);
		}

		::System::Boolean get_enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_GET_ENABLED_OFFSET))(this);
		}

		::System::Void RevertAllFadeOut()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_REVERTALLFADEOUT_OFFSET))(this);
		}

		::System::Void Enable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_ENABLE_OFFSET))(this);
		}

		::System::Void set_enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Draw(::miHoYo::HYG::Tile::TVector2Int FA146AF75CA0699A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_DRAW_OFFSET))(this, FA146AF75CA0699A);
		}

		::System::Void FadeinTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_FADEINTICK_OFFSET))(this);
		}

		static ::UnityEngine::Bounds CalculateWorldBonds(::UnityEngine::Bounds F6A8CD1A6E414E3C, ::UnityEngine::Matrix4x4 FD6C5669AFDDD112)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Bounds, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_CALCULATEWORLDBONDS_OFFSET))(F6A8CD1A6E414E3C, FD6C5669AFDDD112);
		}

		::System::Void Erase(::miHoYo::HYG::Tile::TVector2Int FA146AF75CA0699A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_ERASE_OFFSET))(this, FA146AF75CA0699A);
		}

		::System::Void SetFadeStateAsync(::miHoYo::HYG::Tile::TVector2Int FA146AF75CA0699A, ::System::Boolean E93F5E2F237C5DAF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_SETFADESTATEASYNC_OFFSET))(this, FA146AF75CA0699A, E93F5E2F237C5DAF);
		}

		::miHoYo::HYG::Tile::GameobjectRenderModule* get_gameobjectRenderModule()
		{
			return ((::miHoYo::HYG::Tile::GameobjectRenderModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_GET_GAMEOBJECTRENDERMODULE_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_TICK_OFFSET))(this);
		}

		::System::Void set_isDrawing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_SET_ISDRAWING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_CREATE_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_DESTROY_OFFSET))(this);
		}

		static ::UnityEngine::Bounds CalculateStructureWorldBounds(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int FA146AF75CA0699A, ::System::Byte A6B05F039AC0187D, ::System::Byte F6C0D835E3BE0189)
		{
			return ((::UnityEngine::Bounds(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_CALCULATESTRUCTUREWORLDBOUNDS_OFFSET))(F40299133D2841E7, FA146AF75CA0699A, A6B05F039AC0187D, F6C0D835E3BE0189);
		}

		::System::Void FadeoutTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_FADEOUTTICK_OFFSET))(this);
		}

		::System::Void EraseAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_ERASEALL_OFFSET))(this);
		}

		::System::Void SetFadeState(::miHoYo::HYG::Tile::TVector2Int FA146AF75CA0699A, ::System::Boolean E93F5E2F237C5DAF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_SETFADESTATE_OFFSET))(this, FA146AF75CA0699A, E93F5E2F237C5DAF);
		}

		::System::Void DrawAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_DRAWALL_OFFSET))(this);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_DISABLE_OFFSET))(this);
		}

		::System::Void DrawPartial(::UnityEngine::RectInt E1F71BCD376D4E15)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_DRAWPARTIAL_OFFSET))(this, E1F71BCD376D4E15);
		}

		::System::Boolean get_isDrawing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_GET_ISDRAWING_OFFSET))(this);
		}
	};
}
