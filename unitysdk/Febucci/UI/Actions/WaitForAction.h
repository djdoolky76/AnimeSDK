#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Actions/ActionScriptableBase.h"

namespace Febucci::UI::Core { class TypewriterCore; }
namespace Febucci::UI::Core { class TypingInfo; }
namespace Febucci::UI::Core::Parsing { class ActionMarker; }
namespace System::Collections { class IEnumerator; }

#define FEBUCCI_UI_ACTIONS_WAITFORACTION_DOACTION_OFFSET UNITYSDK_OFFSET(0xD994AC0)
#define FEBUCCI_UI_ACTIONS_WAITFORACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD994A80)

namespace Febucci::UI::Actions
{
	inline static constexpr unsigned int WaitForAction_TypeDefinitionIndex = 60123;

	class WaitForAction : public ::Febucci::UI::Actions::ActionScriptableBase
	{
	public:
		::System::Single defaultTime; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_WAITFORACTION__CTOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* DoAction(::Febucci::UI::Core::Parsing::ActionMarker* B68FE63E3C4511BA, ::Febucci::UI::Core::TypewriterCore* E59AAEE75E92CF03, ::Febucci::UI::Core::TypingInfo* F826381AAF182506)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::Febucci::UI::Core::Parsing::ActionMarker*, ::Febucci::UI::Core::TypewriterCore*, ::Febucci::UI::Core::TypingInfo*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_WAITFORACTION_DOACTION_OFFSET))(this, B68FE63E3C4511BA, E59AAEE75E92CF03, F826381AAF182506);
		}
	};
}
