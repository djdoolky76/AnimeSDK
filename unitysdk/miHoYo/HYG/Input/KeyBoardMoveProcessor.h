#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::InputSystem { class InputControl; }

#define MIHOYO_HYG_INPUT_KEYBOARDMOVEPROCESSOR_GETFINALVALUE_OFFSET UNITYSDK_OFFSET(0xD48DD30)
#define MIHOYO_HYG_INPUT_KEYBOARDMOVEPROCESSOR_PROCESS_OFFSET UNITYSDK_OFFSET(0xD48D9D0)
#define MIHOYO_HYG_INPUT_KEYBOARDMOVEPROCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD48DE80)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int KeyBoardMoveProcessor_TypeDefinitionIndex = 18635;

	class KeyBoardMoveProcessor
	{
	public:
		::UnityEngine::Vector2 lastValue; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_KEYBOARDMOVEPROCESSOR__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 Process(::UnityEngine::Vector2 E195662459BB85EA, ::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_KEYBOARDMOVEPROCESSOR_PROCESS_OFFSET))(this, E195662459BB85EA, AAB35B8CEE927536);
		}

		::System::Single GetFinalValue(::System::Single BE3E78350B9031E0, ::System::Single& F49BF2385245BF1F)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_KEYBOARDMOVEPROCESSOR_GETFINALVALUE_OFFSET))(this, BE3E78350B9031E0, F49BF2385245BF1F);
		}
	};
}
