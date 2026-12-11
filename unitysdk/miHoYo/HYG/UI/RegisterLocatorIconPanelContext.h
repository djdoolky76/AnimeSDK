#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconHandle.h"

namespace miHoYo::HYG { class MapIconConfig; }

#define MIHOYO_HYG_UI_REGISTERLOCATORICONPANELCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD4ECCE0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int RegisterLocatorIconPanelContext_TypeDefinitionIndex = 18861;

	class RegisterLocatorIconPanelContext : public ::System::Object
	{
	public:
		::miHoYo::HYG::MapIconConfig* config; // 0x10
		::miHoYo::HYG::Map::Icon::MapIconHandle handle; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_REGISTERLOCATORICONPANELCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
