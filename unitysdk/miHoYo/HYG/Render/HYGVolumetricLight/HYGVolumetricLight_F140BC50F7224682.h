#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Mesh; }

#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_F140BC50F7224682_A39EF8D9BA25C989_OFFSET UNITYSDK_OFFSET(0xB0C80F0)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_F140BC50F7224682__CTOR_OFFSET UNITYSDK_OFFSET(0xB0C5BA0)

namespace miHoYo::HYG::Render::HYGVolumetricLight
{
	inline static constexpr unsigned int HYGVolumetricLight_F140BC50F7224682_TypeDefinitionIndex = 6230;

	class HYGVolumetricLight_F140BC50F7224682 : public ::System::Object
	{
	public:
		::System::Single EF5865C4BD9A9DE4; // 0x10
		::System::Int32 B9D767DE2939B798; // 0x14
		::System::Int32 B99C63E23A9386B8; // 0x18
		::System::Single B0AB0DE7066209D9; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_F140BC50F7224682__CTOR_OFFSET))(this);
		}

		::UnityEngine::Mesh* A39EF8D9BA25C989()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_F140BC50F7224682_A39EF8D9BA25C989_OFFSET))(this);
		}
	};
}
