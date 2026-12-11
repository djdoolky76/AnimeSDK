#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverheadHint/OverheadHintComponent.h"
#include "unitysdk/B6AD4FD6B6F31CA5.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTINCUTSCENEBUBBLECOMPONENT_INVOK_OFFSET UNITYSDK_OFFSET(0xB496030)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTINCUTSCENEBUBBLECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB496020)

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int OverheadHintInCutsceneBubbleComponent_TypeDefinitionIndex = 7546;

	class OverheadHintInCutsceneBubbleComponent : public ::miHoYo::HYG::OverheadHint::OverheadHintComponent
	{
	public:
		::UnityEngine::Transform* bubbleSelf; // 0x10
		::System::Single hideDistance; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTINCUTSCENEBUBBLECOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Invok(::B6AD4FD6B6F31CA5 AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::B6AD4FD6B6F31CA5))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTINCUTSCENEBUBBLECOMPONENT_INVOK_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
