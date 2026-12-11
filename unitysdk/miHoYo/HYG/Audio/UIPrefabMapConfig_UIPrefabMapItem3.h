#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_AUDIO_UIPREFABMAPCONFIG_UIPREFABMAPITEM3__CTOR_OFFSET UNITYSDK_OFFSET(0xA246C50)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UIPrefabMapConfig_UIPrefabMapItem3_TypeDefinitionIndex = 24276;

	class UIPrefabMapConfig_UIPrefabMapItem3 : public ::System::Object
	{
	public:
		::System::String* prefabPath; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIPREFABMAPCONFIG_UIPREFABMAPITEM3__CTOR_OFFSET))(this);
		}
	};
}
