#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_VOLUMETRICLIGHTSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4E8250)

namespace miHoYo::HYG::Render::HYGVolumetricLight
{
	inline static constexpr unsigned int VolumetricLightState_TypeDefinitionIndex = 7642;

	class VolumetricLightState : public ::System::Object
	{
	public:
		::System::String* stateName; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* targets; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_VOLUMETRICLIGHTSTATE__CTOR_OFFSET))(this);
		}
	};
}
