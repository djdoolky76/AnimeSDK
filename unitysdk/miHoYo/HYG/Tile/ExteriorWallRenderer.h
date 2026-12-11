#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B6C0E97B6B4E479B.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Tile { class GameobjectRenderModule; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_CREATE_OFFSET UNITYSDK_OFFSET(0x9F3B870)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_DESTROY_OFFSET UNITYSDK_OFFSET(0x9F3CDA0)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_DISABLE_OFFSET UNITYSDK_OFFSET(0x9F38F90)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_DRAWALL_OFFSET UNITYSDK_OFFSET(0x9F393F0)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_DRAWPARTIAL_OFFSET UNITYSDK_OFFSET(0x9F39340)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_DRAW_OFFSET UNITYSDK_OFFSET(0x9F39710)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_ENABLE_OFFSET UNITYSDK_OFFSET(0x9F3BA00)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_ERASEALL_OFFSET UNITYSDK_OFFSET(0x9F39280)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_ERASE_OFFSET UNITYSDK_OFFSET(0x9F39CC0)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_FADEINTICK_OFFSET UNITYSDK_OFFSET(0x9F3AB00)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_FADEOUTTICK_OFFSET UNITYSDK_OFFSET(0x9F3A100)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x9F3CFA0)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_GET_GAMEOBJECTRENDERMODULE_OFFSET UNITYSDK_OFFSET(0x9F39E80)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_GET_GRIDCTRL_OFFSET UNITYSDK_OFFSET(0x9F3D220)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_GET_ISDRAWING_OFFSET UNITYSDK_OFFSET(0x9F3D1F0)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_ONAFTERTILEDATAUPDATE_OFFSET UNITYSDK_OFFSET(0x9F3B580)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_ONBEFORETILEDATAUPDATE_OFFSET UNITYSDK_OFFSET(0x9F3D240)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_REVERTALLFADEOUT_OFFSET UNITYSDK_OFFSET(0x9F3BD40)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_SETFADESTATEASYNC_OFFSET UNITYSDK_OFFSET(0x9F3CFB0)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_SETFADESTATE_OFFSET UNITYSDK_OFFSET(0x9F3C330)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x9F3D230)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_SET_GRIDCTRL_OFFSET UNITYSDK_OFFSET(0x9F3D210)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_SET_ISDRAWING_OFFSET UNITYSDK_OFFSET(0x9F3D200)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_TICK_OFFSET UNITYSDK_OFFSET(0x9F39F70)
#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x9F39530)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int ExteriorWallRenderer_TypeDefinitionIndex = 23433;

	class ExteriorWallRenderer : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::TGridCtrl* _gridCtrl_k__BackingField; // 0x10
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* dirtyStructureSet; // 0x18
		::miHoYo::HYG::Tile::GameobjectRenderModule* _gameobjectRenderModule; // 0x20
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* toFadeoutStructures; // 0x28
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Object*>* fadinginStructures; // 0x30
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Object*>* fadingoutStructures; // 0x38
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* toFadeinStructures; // 0x40
		::System::Boolean _enabled_k__BackingField; // 0x48
		::B6C0E97B6B4E479B beforeUpdateData; // 0x49
		::System::Boolean _isDrawing_k__BackingField; // 0x4A

		::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER__CTOR_OFFSET))(this, F40299133D2841E7);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_DISABLE_OFFSET))(this);
		}

		::System::Void DrawPartial(::UnityEngine::RectInt E1F71BCD376D4E15)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_DRAWPARTIAL_OFFSET))(this, E1F71BCD376D4E15);
		}

		::System::Boolean Draw(::miHoYo::HYG::Tile::TVector2Int FA146AF75CA0699A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_DRAW_OFFSET))(this, FA146AF75CA0699A);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_TICK_OFFSET))(this);
		}

		::System::Void FadeinTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_FADEINTICK_OFFSET))(this);
		}

		::System::Void OnAfterTileDataUpdate(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::B6C0E97B6B4E479B B00B54AF3A065D65)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_ONAFTERTILEDATAUPDATE_OFFSET))(this, B5F9B0D59C9B2BF4, B00B54AF3A065D65);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_CREATE_OFFSET))(this);
		}

		::System::Void DrawAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_DRAWALL_OFFSET))(this);
		}

		::System::Void RevertAllFadeOut()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_REVERTALLFADEOUT_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_DESTROY_OFFSET))(this);
		}

		::System::Boolean get_enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_GET_ENABLED_OFFSET))(this);
		}

		::System::Void SetFadeStateAsync(::miHoYo::HYG::Tile::TVector2Int FA146AF75CA0699A, ::System::Boolean E93F5E2F237C5DAF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_SETFADESTATEASYNC_OFFSET))(this, FA146AF75CA0699A, E93F5E2F237C5DAF);
		}

		::miHoYo::HYG::Tile::GameobjectRenderModule* get_gameobjectRenderModule()
		{
			return ((::miHoYo::HYG::Tile::GameobjectRenderModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_GET_GAMEOBJECTRENDERMODULE_OFFSET))(this);
		}

		::System::Boolean get_isDrawing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_GET_ISDRAWING_OFFSET))(this);
		}

		::System::Void Enable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_ENABLE_OFFSET))(this);
		}

		::System::Void SetFadeState(::miHoYo::HYG::Tile::TVector2Int FA146AF75CA0699A, ::System::Boolean E93F5E2F237C5DAF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_SETFADESTATE_OFFSET))(this, FA146AF75CA0699A, E93F5E2F237C5DAF);
		}

		::System::Void set_isDrawing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_SET_ISDRAWING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_gridCtrl(::miHoYo::HYG::Tile::TGridCtrl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_SET_GRIDCTRL_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Tile::TGridCtrl* get_gridCtrl()
		{
			return ((::miHoYo::HYG::Tile::TGridCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_GET_GRIDCTRL_OFFSET))(this);
		}

		::System::Void set_enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnBeforeTileDataUpdate(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::B6C0E97B6B4E479B F5E1A26AE0B399B6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_ONBEFORETILEDATAUPDATE_OFFSET))(this, B5F9B0D59C9B2BF4, F5E1A26AE0B399B6);
		}

		::System::Void FadeoutTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_FADEOUTTICK_OFFSET))(this);
		}

		::System::Void Erase(::miHoYo::HYG::Tile::TVector2Int FA146AF75CA0699A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_ERASE_OFFSET))(this, FA146AF75CA0699A);
		}

		::System::Void EraseAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_ERASEALL_OFFSET))(this);
		}
	};
}
