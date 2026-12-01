#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInLevelCardOptionsDialogPopWindowController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_SELECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x13198EF0)

namespace MoleMole
{
	inline static constexpr unsigned int InLevelTarotCardSubsystem_Selection_TypeDefinitionIndex = 61324;

	class InLevelTarotCardSubsystem_Selection : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* OnFinished; // 0x10
		::MoleMole::UIInLevelCardOptionsDialogPopWindowController* Controller; // 0x18
		::System::Boolean CardGranted; // 0x20
		::System::Boolean ChoiceHandled; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM_SELECTION__CTOR_OFFSET))(this);
		}
	};
}
