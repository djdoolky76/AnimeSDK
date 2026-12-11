#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Febucci::UI::Actions { class WaitForAction; }
namespace Febucci::UI::Core { class TypewriterCore; }
namespace Febucci::UI::Core::Parsing { class ActionMarker; }

#define FEBUCCI_UI_ACTIONS_WAITFORACTION__DOACTION_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD994B40)
#define FEBUCCI_UI_ACTIONS_WAITFORACTION__DOACTION_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD994C70)
#define FEBUCCI_UI_ACTIONS_WAITFORACTION__DOACTION_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD994CB0)
#define FEBUCCI_UI_ACTIONS_WAITFORACTION__DOACTION_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD994C80)
#define FEBUCCI_UI_ACTIONS_WAITFORACTION__DOACTION_D__1_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD994B30)
#define FEBUCCI_UI_ACTIONS_WAITFORACTION__DOACTION_D__1__CTOR_OFFSET UNITYSDK_OFFSET(0xD994B20)

namespace Febucci::UI::Actions
{
	inline static constexpr unsigned int WaitForAction__DoAction_d__1_TypeDefinitionIndex = 60122;

	class WaitForAction__DoAction_d__1 : public ::System::Object
	{
	public:
		::Febucci::UI::Core::Parsing::ActionMarker* action; // 0x10
		::System::Object* __2__current; // 0x18
		::Febucci::UI::Actions::WaitForAction* __4__this; // 0x20
		::Febucci::UI::Core::TypewriterCore* typewriter; // 0x28
		::System::Int32 __1__state; // 0x30
		::System::Single _t_5__3; // 0x34
		::System::Single _targetTime_5__2; // 0x38

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_WAITFORACTION__DOACTION_D__1__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_WAITFORACTION__DOACTION_D__1_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_WAITFORACTION__DOACTION_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_WAITFORACTION__DOACTION_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_WAITFORACTION__DOACTION_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_WAITFORACTION__DOACTION_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
