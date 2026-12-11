#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class Gradient; }

#define MIHOYO_HYG_RENDER_HYGGRADIENT_GETCOLOR_OFFSET UNITYSDK_OFFSET(0xD49ECC0)
#define MIHOYO_HYG_RENDER_HYGGRADIENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD49EDB0)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int HYGGradient_TypeDefinitionIndex = 18680;

	class HYGGradient : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Gradient* _gradient; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGGRADIENT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color GetColor(::System::Single E195662459BB85EA)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGGRADIENT_GETCOLOR_OFFSET))(this, E195662459BB85EA);
		}
	};
}
