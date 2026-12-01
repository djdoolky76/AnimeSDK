#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FBIIBJNGNLB;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIZENKOVALTARDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x183342D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovAltarDialogPopWindowController_Context_TypeDefinitionIndex = 72320;

	class UIZenkovAltarDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* GetRewardAction; // 0x28
		::FBIIBJNGNLB* AltarData; // 0x30
		::System::Action_1<::System::Int32>* OkAction; // 0x38
		::System::Action* CloseAction; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVALTARDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
