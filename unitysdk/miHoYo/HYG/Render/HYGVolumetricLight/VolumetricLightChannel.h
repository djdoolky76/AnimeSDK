#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Render::HYGVolumetricLight { class VolumetricLightState; }

#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_VOLUMETRICLIGHTCHANNEL__CTOR_OFFSET UNITYSDK_OFFSET(0xB604290)

namespace miHoYo::HYG::Render::HYGVolumetricLight
{
	inline static constexpr unsigned int VolumetricLightChannel_TypeDefinitionIndex = 8197;

	class VolumetricLightChannel : public ::System::Object
	{
	public:
		::System::String* channelName; // 0x10
		::System::Int32 defaultStateIndex; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Render::HYGVolumetricLight::VolumetricLightState*>* states; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_VOLUMETRICLIGHTCHANNEL__CTOR_OFFSET))(this);
		}
	};
}
