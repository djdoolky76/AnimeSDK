#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTipOrientation_TutorialTipOrientationType.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPORIENTATION_SETORIENTATIONTYPE_OFFSET UNITYSDK_OFFSET(0xA0A6310)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPORIENTATION_UPDATEORIENTATION_OFFSET UNITYSDK_OFFSET(0xA0A6100)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPORIENTATION__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A6270)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTipOrientation_TypeDefinitionIndex = 2592;

	class TutorialTipOrientation : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Tutorial::TutorialTipOrientation_TutorialTipOrientationType orientationType; // 0x20
		::System::Single upOffset; // 0x24
		::UnityEngine::Vector2 upAnchorMin; // 0x28
		::UnityEngine::Vector2 upAnchorMax; // 0x30
		::System::Single downOffset; // 0x38
		::UnityEngine::Vector2 downAnchorMin; // 0x3C
		::UnityEngine::Vector2 downAnchorMax; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPORIENTATION__CTOR_OFFSET))(this);
		}

		::System::Void UpdateOrientation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPORIENTATION_UPDATEORIENTATION_OFFSET))(this);
		}

		::System::Void SetOrientationType(::miHoYo::HYG::Tutorial::TutorialTipOrientation_TutorialTipOrientationType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialTipOrientation_TutorialTipOrientationType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPORIENTATION_SETORIENTATIONTYPE_OFFSET))(this, F001312809ED3B48);
		}
	};
}
