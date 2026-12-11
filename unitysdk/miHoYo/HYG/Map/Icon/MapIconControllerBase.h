#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconHandle.h"
#include "unitysdk/miHoYo/HYG/MapModule_MapMode.h"

namespace System { class String; }
namespace miHoYo::HYG { class MapBubble; }
namespace miHoYo::HYG { class MapIconConfig; }
namespace miHoYo::HYG::Map::Icon { class MapIconRendererBase; }

#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_DESTROY_OFFSET UNITYSDK_OFFSET(0xC113660)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xC112C80)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GET_CANBESELECTED_OFFSET UNITYSDK_OFFSET(0xC112EF0)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xC113790)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0xC112D90)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC112E40)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GET_NEEDSHOWBUBBLE_OFFSET UNITYSDK_OFFSET(0xC112F20)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GET_SHOULDTICK_OFFSET UNITYSDK_OFFSET(0xC112AF0)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_LATETICK_OFFSET UNITYSDK_OFFSET(0xC113330)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_ONMAPCLOSED_OFFSET UNITYSDK_OFFSET(0xC113280)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_ONMAPOPENED_OFFSET UNITYSDK_OFFSET(0xC112FF0)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_ONSELECTED_OFFSET UNITYSDK_OFFSET(0xC112B10)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_ONUNSELECTED_OFFSET UNITYSDK_OFFSET(0xC1137A0)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_SET_HANDLE_OFFSET UNITYSDK_OFFSET(0xC112F30)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC112FE0)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_SHOULDDISPLAYINCURRENTMODE_OFFSET UNITYSDK_OFFSET(0xC112F40)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_TICK_OFFSET UNITYSDK_OFFSET(0xC112E50)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_UPDATEBUBBLE_OFFSET UNITYSDK_OFFSET(0xC1134D0)
#define MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC112DA0)

namespace miHoYo::HYG::Map::Icon
{
	inline static constexpr unsigned int MapIconControllerBase_TypeDefinitionIndex = 11596;

	class MapIconControllerBase : public ::System::Object
	{
	public:
		::miHoYo::HYG::MapIconConfig* _config; // 0x10
		::miHoYo::HYG::Map::Icon::MapIconRendererBase* _highlightedRenderer; // 0x18
		::miHoYo::HYG::Map::Icon::MapIconHandle _handle; // 0x20
		::System::Boolean _IsSelected_k__BackingField; // 0x28
		::System::Boolean _wasLocatorRegistered; // 0x29
		::System::Boolean _isInRenderRadius; // 0x2A

		::System::Void _ctor(::miHoYo::HYG::Map::Icon::MapIconHandle E60C781D5FF2FD9B, ::miHoYo::HYG::MapIconConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconHandle, ::miHoYo::HYG::MapIconConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE__CTOR_OFFSET))(this, E60C781D5FF2FD9B, F060E33C3417F783);
		}

		::System::Boolean get_ShouldTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GET_SHOULDTICK_OFFSET))(this);
		}

		::System::Void OnSelected(::miHoYo::HYG::Map::Icon::MapIconRendererBase* B139C40FA156547E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconRendererBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_ONSELECTED_OFFSET))(this, B139C40FA156547E);
		}

		::System::String* GetDisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GETDISPLAYNAME_OFFSET))(this);
		}

		::miHoYo::HYG::Map::Icon::MapIconHandle get_Handle()
		{
			return ((::miHoYo::HYG::Map::Icon::MapIconHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GET_HANDLE_OFFSET))(this);
		}

		::System::Boolean get_IsSelected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GET_ISSELECTED_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_TICK_OFFSET))(this);
		}

		::System::Boolean get_CanBeSelected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GET_CANBESELECTED_OFFSET))(this);
		}

		::System::Boolean get_NeedShowBubble()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GET_NEEDSHOWBUBBLE_OFFSET))(this);
		}

		::System::Void set_Handle(::miHoYo::HYG::Map::Icon::MapIconHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_SET_HANDLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean ShouldDisplayInCurrentMode(::miHoYo::HYG::MapModule_MapMode E890D7537D097CF1)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MapModule_MapMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_SHOULDDISPLAYINCURRENTMODE_OFFSET))(this, E890D7537D097CF1);
		}

		::System::Void set_IsSelected(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_SET_ISSELECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnMapOpened()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_ONMAPOPENED_OFFSET))(this);
		}

		::System::Void OnMapClosed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_ONMAPCLOSED_OFFSET))(this);
		}

		::System::Void LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_LATETICK_OFFSET))(this);
		}

		::System::Void UpdateBubble(::miHoYo::HYG::MapBubble* BF34FF69AE7950FE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MapBubble*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_UPDATEBUBBLE_OFFSET))(this, BF34FF69AE7950FE);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_DESTROY_OFFSET))(this);
		}

		::miHoYo::HYG::MapIconConfig* get_Config()
		{
			return ((::miHoYo::HYG::MapIconConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_GET_CONFIG_OFFSET))(this);
		}

		::System::Void OnUnselected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONCONTROLLERBASE_ONUNSELECTED_OFFSET))(this);
		}
	};
}
