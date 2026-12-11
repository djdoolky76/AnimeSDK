#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_MONOPARTICLECOLOROVERRIDE_SETCOLOR_1_OFFSET UNITYSDK_OFFSET(0xC87A370)
#define MIHOYO_HYG_PERFORMANCE_MONOPARTICLECOLOROVERRIDE_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xC87A530)
#define MIHOYO_HYG_PERFORMANCE_MONOPARTICLECOLOROVERRIDE_START_OFFSET UNITYSDK_OFFSET(0xC87A0E0)
#define MIHOYO_HYG_PERFORMANCE_MONOPARTICLECOLOROVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0xC87A6F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int MonoParticleColorOverride_TypeDefinitionIndex = 14608;

	class MonoParticleColorOverride : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOPARTICLECOLOROVERRIDE__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOPARTICLECOLOROVERRIDE_START_OFFSET))(this);
		}

		::System::Void SetColor(::System::String* B534E6B9F5B8512E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOPARTICLECOLOROVERRIDE_SETCOLOR_OFFSET))(this, B534E6B9F5B8512E);
		}

		::System::Void SetColor_1(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOPARTICLECOLOROVERRIDE_SETCOLOR_1_OFFSET))(this, E82EDB15B6C516A7);
		}
	};
}
