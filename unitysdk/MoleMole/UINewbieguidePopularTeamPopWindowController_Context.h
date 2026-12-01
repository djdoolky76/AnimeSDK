#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class KMLOMDLKCMF;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UINEWBIEGUIDEPOPULARTEAMPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x181F9810)

namespace MoleMole
{
	inline static constexpr unsigned int UINewbieguidePopularTeamPopWindowController_Context_TypeDefinitionIndex = 63118;

	class UINewbieguidePopularTeamPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::KMLOMDLKCMF*>* OnApplyCallback; // 0x28
		::KMLOMDLKCMF* CurrentSelection; // 0x30
		::System::Action_1<::KMLOMDLKCMF*>* OnCloseCallback; // 0x38
		::System::Collections::Generic::List_1<::KMLOMDLKCMF*>* TeamSelections; // 0x40
		::System::Int32 ClaimedAvatarId; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPOPULARTEAMPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
