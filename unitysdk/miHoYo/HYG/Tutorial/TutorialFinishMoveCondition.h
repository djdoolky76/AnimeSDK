#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALFINISHMOVECONDITION_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xCBFD840)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFINISHMOVECONDITION_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xCBFD5E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFINISHMOVECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFDA70)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFINISHMOVECONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xCBFDA60)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFINISHMOVECONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xCBFD5D0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialFinishMoveCondition_TypeDefinitionIndex = 15678;

	class TutorialFinishMoveCondition : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::UnityEngine::Vector3 _playerpos; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity player; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFINISHMOVECONDITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFINISHMOVECONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET))(this);
		}

		::System::Void InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFINISHMOVECONDITION_INTERNALTICK_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFINISHMOVECONDITION_DOPREPARE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFINISHMOVECONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}
	};
}
