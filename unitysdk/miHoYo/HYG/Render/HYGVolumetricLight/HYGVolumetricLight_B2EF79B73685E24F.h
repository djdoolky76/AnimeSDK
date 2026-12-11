#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Mesh; }

#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_B2EF79B73685E24F_F8B065E9BE3BC792_OFFSET UNITYSDK_OFFSET(0xB0C80E0)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_B2EF79B73685E24F__CTOR_OFFSET UNITYSDK_OFFSET(0xB0C5B90)

namespace miHoYo::HYG::Render::HYGVolumetricLight
{
	inline static constexpr unsigned int HYGVolumetricLight_B2EF79B73685E24F_TypeDefinitionIndex = 6229;

	class HYGVolumetricLight_B2EF79B73685E24F : public ::System::Object
	{
	public:
		::System::Single B495491AFF20F318; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_B2EF79B73685E24F__CTOR_OFFSET))(this);
		}

		::UnityEngine::Mesh* F8B065E9BE3BC792()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_B2EF79B73685E24F_F8B065E9BE3BC792_OFFSET))(this);
		}
	};
}
