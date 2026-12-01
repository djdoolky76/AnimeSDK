#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBidkingStartDialogPopWindowController; }

#define MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER__UPDATECOUNTDOWN_D__17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1C447DB0)
#define MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER__UPDATECOUNTDOWN_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C447E00)
#define MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER__UPDATECOUNTDOWN_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C447E60)
#define MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER__UPDATECOUNTDOWN_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1C447E10)
#define MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER__UPDATECOUNTDOWN_D__17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C447DA0)
#define MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER__UPDATECOUNTDOWN_D__17__CTOR_OFFSET UNITYSDK_OFFSET(0x1C447D90)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidkingStartDialogPopWindowController__UpdateCountdown_d__17_TypeDefinitionIndex = 44486;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17>
	class UIBidkingStartDialogPopWindowController__UpdateCountdown_d__17 : public ::System::Object
	{
	public:
		::MoleMole::UIBidkingStartDialogPopWindowController* __4__this; // 0x10
		::System::Single __2__current; // 0x18
		::System::Int32 __1__state; // 0x1C

		::System::Void _ctor(::System::Int32 __1__state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER__UPDATECOUNTDOWN_D__17__CTOR_OFFSET))(this, __1__state);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER__UPDATECOUNTDOWN_D__17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER__UPDATECOUNTDOWN_D__17_MOVENEXT_OFFSET))(this);
		}

		::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER__UPDATECOUNTDOWN_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER__UPDATECOUNTDOWN_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER__UPDATECOUNTDOWN_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
