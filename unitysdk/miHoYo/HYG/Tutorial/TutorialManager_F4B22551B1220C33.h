#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER_F4B22551B1220C33_EA076F4EB8E1A95A_OFFSET UNITYSDK_OFFSET(0x8DA51A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER_F4B22551B1220C33__CTOR_OFFSET UNITYSDK_OFFSET(0x8D9A2B0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialManager_F4B22551B1220C33_TypeDefinitionIndex = 21264;

	class TutorialManager_F4B22551B1220C33 : public ::System::Object
	{
	public:
		::System::Int32 B825DDAF69D108A7; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER_F4B22551B1220C33__CTOR_OFFSET))(this);
		}

		::System::Void EA076F4EB8E1A95A()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER_F4B22551B1220C33_EA076F4EB8E1A95A_OFFSET))(this);
		}
	};
}
