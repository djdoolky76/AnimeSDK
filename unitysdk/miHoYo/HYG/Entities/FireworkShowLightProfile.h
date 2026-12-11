#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkShowLightMode.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_ENTITIES_FIREWORKSHOWLIGHTPROFILE_EVALUATEINTENSITY_OFFSET UNITYSDK_OFFSET(0xC352B90)
#define MIHOYO_HYG_ENTITIES_FIREWORKSHOWLIGHTPROFILE_GET_PRODUCESLIGHT_OFFSET UNITYSDK_OFFSET(0xC352B40)
#define MIHOYO_HYG_ENTITIES_FIREWORKSHOWLIGHTPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xC352B50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FireworkShowLightProfile_TypeDefinitionIndex = 12353;

	class FireworkShowLightProfile : public ::System::Object
	{
	public:
		::System::String* ResPath; // 0x10
		::miHoYo::HYG::Entities::FireworkShowLightMode Mode; // 0x18
		::UnityEngine::Color LightColor; // 0x1C
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* IntensityCurve; // 0x30
		::System::Boolean HasWindow; // 0x38
		::System::Byte _padding1[0x3];
		::System::Single TOnSec; // 0x3C
		::System::Single TOffSec; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FIREWORKSHOWLIGHTPROFILE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_ProducesLight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FIREWORKSHOWLIGHTPROFILE_GET_PRODUCESLIGHT_OFFSET))(this);
		}

		::System::Single EvaluateIntensity(::System::Single A99F0993E3ECC89D)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FIREWORKSHOWLIGHTPROFILE_EVALUATEINTENSITY_OFFSET))(this, A99F0993E3ECC89D);
		}
	};
}
