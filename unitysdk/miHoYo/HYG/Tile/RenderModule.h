#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_TILE_RENDERMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0x888DEE0)
#define MIHOYO_HYG_TILE_RENDERMODULE_GET_GRIDCTRL_OFFSET UNITYSDK_OFFSET(0x888DFA0)
#define MIHOYO_HYG_TILE_RENDERMODULE_SET_GRIDCTRL_OFFSET UNITYSDK_OFFSET(0x888DEC0)
#define MIHOYO_HYG_TILE_RENDERMODULE_TICK_OFFSET UNITYSDK_OFFSET(0x888DFB0)
#define MIHOYO_HYG_TILE_RENDERMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x888DED0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int RenderModule_TypeDefinitionIndex = 19490;

	class RenderModule : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::TGridCtrl* _gridCtrl_k__BackingField; // 0x10

		::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_RENDERMODULE__CTOR_OFFSET))(this, B57A48BA7F25F541);
		}

		::System::Void set_gridCtrl(::miHoYo::HYG::Tile::TGridCtrl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_RENDERMODULE_SET_GRIDCTRL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_RENDERMODULE_DESTROY_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TGridCtrl* get_gridCtrl()
		{
			return ((::miHoYo::HYG::Tile::TGridCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_RENDERMODULE_GET_GRIDCTRL_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_RENDERMODULE_TICK_OFFSET))(this);
		}
	};
}
