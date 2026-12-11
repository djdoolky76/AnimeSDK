#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace SmoothShakePro { class ShakeBase; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEHOVER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C4C70)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeHover_TypeDefinitionIndex = 60284;

	class SmoothShakeHover : public ::UnityEngine::MonoBehaviour
	{
	public:
		::SmoothShakePro::ShakeBase* onMouseEnter; // 0x20
		::SmoothShakePro::ShakeBase* onMouseExit; // 0x28
		::SmoothShakePro::ShakeBase* onMouseClick; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHOVER__CTOR_OFFSET))(this);
		}
	};
}
