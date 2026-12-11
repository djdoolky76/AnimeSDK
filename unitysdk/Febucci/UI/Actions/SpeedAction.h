#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Actions/ActionScriptableBase.h"

namespace Febucci::UI::Core { class TypewriterCore; }
namespace Febucci::UI::Core { class TypingInfo; }
namespace Febucci::UI::Core::Parsing { class ActionMarker; }
namespace System::Collections { class IEnumerator; }

#define FEBUCCI_UI_ACTIONS_SPEEDACTION_DOACTION_OFFSET UNITYSDK_OFFSET(0xD996B90)
#define FEBUCCI_UI_ACTIONS_SPEEDACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD996B50)

namespace Febucci::UI::Actions
{
	inline static constexpr unsigned int SpeedAction_TypeDefinitionIndex = 60141;

	class SpeedAction : public ::Febucci::UI::Actions::ActionScriptableBase
	{
	public:
		::System::Single defaultSpeed; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_SPEEDACTION__CTOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* DoAction(::Febucci::UI::Core::Parsing::ActionMarker* B68FE63E3C4511BA, ::Febucci::UI::Core::TypewriterCore* E59AAEE75E92CF03, ::Febucci::UI::Core::TypingInfo* F826381AAF182506)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::Febucci::UI::Core::Parsing::ActionMarker*, ::Febucci::UI::Core::TypewriterCore*, ::Febucci::UI::Core::TypingInfo*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_SPEEDACTION_DOACTION_OFFSET))(this, B68FE63E3C4511BA, E59AAEE75E92CF03, F826381AAF182506);
		}
	};
}
