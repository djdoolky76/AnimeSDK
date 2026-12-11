#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG::Map::Icon { class MapIconRendererBase; }

#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERMARKER_GET_RENDERER_OFFSET UNITYSDK_OFFSET(0xADF7FD0)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERMARKER_SET_RENDERER_OFFSET UNITYSDK_OFFSET(0xADF7FC0)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERERMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0xADF7FE0)

namespace miHoYo::HYG::Map::Icon
{
	inline static constexpr unsigned int MapIconRendererMarker_TypeDefinitionIndex = 5269;

	class MapIconRendererMarker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Map::Icon::MapIconRendererBase* _Renderer_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERMARKER__CTOR_OFFSET))(this);
		}

		::System::Void set_Renderer(::miHoYo::HYG::Map::Icon::MapIconRendererBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconRendererBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERMARKER_SET_RENDERER_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Map::Icon::MapIconRendererBase* get_Renderer()
		{
			return ((::miHoYo::HYG::Map::Icon::MapIconRendererBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERERMARKER_GET_RENDERER_OFFSET))(this);
		}
	};
}
