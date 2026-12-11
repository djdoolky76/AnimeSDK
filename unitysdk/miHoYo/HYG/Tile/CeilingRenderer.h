#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_TILE_CEILINGRENDERER_CREATE_OFFSET UNITYSDK_OFFSET(0xD01DB90)
#define MIHOYO_HYG_TILE_CEILINGRENDERER_DESTROY_OFFSET UNITYSDK_OFFSET(0xD01D710)
#define MIHOYO_HYG_TILE_CEILINGRENDERER_DISABLE_OFFSET UNITYSDK_OFFSET(0xD01D7D0)
#define MIHOYO_HYG_TILE_CEILINGRENDERER_DRAWALL_OFFSET UNITYSDK_OFFSET(0xD01DD00)
#define MIHOYO_HYG_TILE_CEILINGRENDERER_ENABLE_OFFSET UNITYSDK_OFFSET(0xD01D940)
#define MIHOYO_HYG_TILE_CEILINGRENDERER_ERASEALL_OFFSET UNITYSDK_OFFSET(0xD01DA00)
#define MIHOYO_HYG_TILE_CEILINGRENDERER_GET_GRIDCTRL_OFFSET UNITYSDK_OFFSET(0xD01DB70)
#define MIHOYO_HYG_TILE_CEILINGRENDERER_GET_ISDRAWING_OFFSET UNITYSDK_OFFSET(0xD01DB60)
#define MIHOYO_HYG_TILE_CEILINGRENDERER_SET_GRIDCTRL_OFFSET UNITYSDK_OFFSET(0xD01DCF0)
#define MIHOYO_HYG_TILE_CEILINGRENDERER_SET_ISDRAWING_OFFSET UNITYSDK_OFFSET(0xD01DB80)
#define MIHOYO_HYG_TILE_CEILINGRENDERER_TICK_OFFSET UNITYSDK_OFFSET(0xD01DAC0)
#define MIHOYO_HYG_TILE_CEILINGRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0xD01D9F0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CeilingRenderer_TypeDefinitionIndex = 1743;

	class CeilingRenderer : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::TGridCtrl* _gridCtrl_k__BackingField; // 0x10
		::System::Boolean _IsDrawing_k__BackingField; // 0x18

		::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGRENDERER__CTOR_OFFSET))(this, F40299133D2841E7);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGRENDERER_DESTROY_OFFSET))(this);
		}

		::System::Void Enable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGRENDERER_ENABLE_OFFSET))(this);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGRENDERER_DISABLE_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGRENDERER_TICK_OFFSET))(this);
		}

		::System::Boolean get_IsDrawing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGRENDERER_GET_ISDRAWING_OFFSET))(this);
		}

		::System::Void EraseAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGRENDERER_ERASEALL_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TGridCtrl* get_gridCtrl()
		{
			return ((::miHoYo::HYG::Tile::TGridCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGRENDERER_GET_GRIDCTRL_OFFSET))(this);
		}

		::System::Void set_IsDrawing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGRENDERER_SET_ISDRAWING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGRENDERER_CREATE_OFFSET))(this);
		}

		::System::Void set_gridCtrl(::miHoYo::HYG::Tile::TGridCtrl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGRENDERER_SET_GRIDCTRL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DrawAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGRENDERER_DRAWALL_OFFSET))(this);
		}
	};
}
