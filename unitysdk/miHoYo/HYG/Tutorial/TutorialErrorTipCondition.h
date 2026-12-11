#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class TutorialQueryConditionBase; }
namespace miHoYo::HYG::Tutorial { class TutorialStateConditionBase; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALERRORTIPCONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB7E5450)
#define MIHOYO_HYG_TUTORIAL_TUTORIALERRORTIPCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7E57B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALERRORTIPCONDITION_ISALLSTATECONDITIONPASSED_OFFSET UNITYSDK_OFFSET(0xB7E50A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALERRORTIPCONDITION_ISMATCH_OFFSET UNITYSDK_OFFSET(0xB7E4CC0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALERRORTIPCONDITION_RESETSTATECONDITIONS_OFFSET UNITYSDK_OFFSET(0xB7E5230)
#define MIHOYO_HYG_TUTORIAL_TUTORIALERRORTIPCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xB7E5690)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialErrorTipCondition_TypeDefinitionIndex = 8950;

	class TutorialErrorTipCondition : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialQueryConditionBase*>* triggerConditions; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialStateConditionBase*>* stateConditions; // 0x18
		::System::Boolean initialized; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALERRORTIPCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsMatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALERRORTIPCONDITION_ISMATCH_OFFSET))(this);
		}

		::System::Boolean isAllStateConditionPassed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALERRORTIPCONDITION_ISALLSTATECONDITIONPASSED_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALERRORTIPCONDITION_CLEAR_OFFSET))(this);
		}

		::System::Void ResetStateConditions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALERRORTIPCONDITION_RESETSTATECONDITIONS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALERRORTIPCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
