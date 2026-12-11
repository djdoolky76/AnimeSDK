#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace miHoYo::HYG { class OverlayConfig; }

#define MIHOYO_HYG_TILE_OVERLAYCONFIGTEMPLATE__CTOR_OFFSET UNITYSDK_OFFSET(0xADA44C0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int OverlayConfigTemplate_TypeDefinitionIndex = 5159;

	class OverlayConfigTemplate : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* desc; // 0x18
		::miHoYo::HYG::OverlayConfig* overlayTemplate; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYCONFIGTEMPLATE__CTOR_OFFSET))(this);
		}
	};
}
