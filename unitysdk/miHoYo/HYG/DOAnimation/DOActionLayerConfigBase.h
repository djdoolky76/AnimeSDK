#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOACTIONLAYERCONFIGBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB07ED00)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionLayerConfigBase_TypeDefinitionIndex = 6098;

	class DOActionLayerConfigBase : public ::System::Object
	{
	public:
		::System::String* layerName; // 0x10
		::System::Int32 layerIndex; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONLAYERCONFIGBASE__CTOR_OFFSET))(this);
		}
	};
}
