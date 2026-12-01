#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKOMHMBMLBH_MJBLHBPNCPO;

#define MOLEMOLE_UIINLEVELPAUSETUTORIALWIDGETCONTROLLER_TUTORIALDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C67D350)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelPauseTutorialWidgetController_TutorialData_TypeDefinitionIndex = 56916;

	class UIInLevelPauseTutorialWidgetController_TutorialData : public ::System::Object
	{
	public:
		::JKOMHMBMLBH_MJBLHBPNCPO* data; // 0x10
		::System::Int32 trainQuestID; // 0x18
		::System::Int32 groupId; // 0x1C
		::System::Boolean getInCurQuest; // 0x20
		::System::Boolean isTrain; // 0x21
		::System::Boolean redPoind; // 0x22

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSETUTORIALWIDGETCONTROLLER_TUTORIALDATA__CTOR_OFFSET))(this);
		}
	};
}
