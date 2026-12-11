#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYLASTFAILEDREASONCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA897B20)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYLASTFAILEDREASONCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xA897A80)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYLASTFAILEDREASONCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xA897A70)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYLASTFAILEDREASONCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA897BE0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryLastFailedReasonCondition_TypeDefinitionIndex = 3393;

	class TutorialQueryLastFailedReasonCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Int32 reason; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYLASTFAILEDREASONCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYLASTFAILEDREASONCONDITION_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYLASTFAILEDREASONCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYLASTFAILEDREASONCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
