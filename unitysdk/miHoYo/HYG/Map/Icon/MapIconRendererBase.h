#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconHandle.h"

#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0xC2377A0)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_GET_ISHIGHLIGHTED_OFFSET UNITYSDK_OFFSET(0xC237560)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_GET_ISSHOWN_OFFSET UNITYSDK_OFFSET(0xC2374C0)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_HIDE_OFFSET UNITYSDK_OFFSET(0xC2376E0)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_INTERNALHIDE_OFFSET UNITYSDK_OFFSET(0xC237420)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_INTERNALSETHIGHLIGHTED_OFFSET UNITYSDK_OFFSET(0xC237640)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_INTERNALSHOW_OFFSET UNITYSDK_OFFSET(0xC2372A0)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_SETHIGHLIGHTED_OFFSET UNITYSDK_OFFSET(0xC237340)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_SET_ISHIGHLIGHTED_OFFSET UNITYSDK_OFFSET(0xC237410)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_SET_ISSHOWN_OFFSET UNITYSDK_OFFSET(0xC237570)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_SHOW_OFFSET UNITYSDK_OFFSET(0xC237580)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2374D0)

namespace miHoYo::HYG::Map::Icon
{
	inline static constexpr unsigned int MapIconRendererBase_TypeDefinitionIndex = 12029;

	class MapIconRendererBase : public ::System::Object
	{
	public:
		::System::Boolean _isHighlighted; // 0x10
		::System::Boolean _isShown; // 0x11
		::System::Byte _padding0[0x6];
		::miHoYo::HYG::Map::Icon::MapIconHandle _handle; // 0x18

		::System::Void _ctor(::miHoYo::HYG::Map::Icon::MapIconHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean InternalShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_INTERNALSHOW_OFFSET))(this);
		}

		::System::Void SetHighlighted(::System::Boolean F62F4083DC67612F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_SETHIGHLIGHTED_OFFSET))(this, F62F4083DC67612F);
		}

		::System::Void set_IsHighlighted(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_SET_ISHIGHLIGHTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean InternalHide()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_INTERNALHIDE_OFFSET))(this);
		}

		::System::Boolean get_IsShown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_GET_ISSHOWN_OFFSET))(this);
		}

		::System::Boolean get_IsHighlighted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_GET_ISHIGHLIGHTED_OFFSET))(this);
		}

		::System::Void set_IsShown(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_SET_ISSHOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Show()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_SHOW_OFFSET))(this);
		}

		::System::Void InternalSetHighlighted(::System::Boolean F62F4083DC67612F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_INTERNALSETHIGHLIGHTED_OFFSET))(this, F62F4083DC67612F);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_HIDE_OFFSET))(this);
		}

		::miHoYo::HYG::Map::Icon::MapIconHandle get_Handle()
		{
			return ((::miHoYo::HYG::Map::Icon::MapIconHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERBASE_GET_HANDLE_OFFSET))(this);
		}
	};
}
