#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Tutorial { class TutorialIdSelector; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMINTERACTIONUIEXISTCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCBC040)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMINTERACTIONUIEXISTCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xCCBBEA0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMINTERACTIONUIEXISTCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xCCBBE80)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMINTERACTIONUIEXISTCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCBBE70)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryItemInteractionUIExistCondition_TypeDefinitionIndex = 15972;

	class TutorialQueryItemInteractionUIExistCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::miHoYo::HYG::Tutorial::TutorialIdSelector* idSelector; // 0x20
		::miHoYo::HYG::InteractionManager_InteractShowType interactShowType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMINTERACTIONUIEXISTCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMINTERACTIONUIEXISTCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMINTERACTIONUIEXISTCONDITION_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMINTERACTIONUIEXISTCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
