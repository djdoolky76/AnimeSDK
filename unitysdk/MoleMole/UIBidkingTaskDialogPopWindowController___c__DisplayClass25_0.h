#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA41200)
#define MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__JUMPTOTASKACCESS_B__0_OFFSET UNITYSDK_OFFSET(0x1BA41210)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidkingTaskDialogPopWindowController___c__DisplayClass25_0_TypeDefinitionIndex = 86110;

	class UIBidkingTaskDialogPopWindowController___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* __9__0; // 0x10
		::MoleMole::UIBaseController* ownerController; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__CTOR_OFFSET))(this);
		}

		::System::Void _JumpToTaskAccess_b__0(::System::Boolean isJump)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__JUMPTOTASKACCESS_B__0_OFFSET))(this, isJump);
		}
	};
}
