#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/MoleMole/UIInterKnotPostDialogPopContext_EOpenMode.h"

class HHKKFMGBINL;
class PEEDIPHLOMG;
namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UIINTERKNOTPOSTDIALOGPOPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18820800)

namespace MoleMole
{
	inline static constexpr unsigned int UIInterKnotPostDialogPopContext_TypeDefinitionIndex = 56598;

	class UIInterKnotPostDialogPopContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::PEEDIPHLOMG* FansChangeInfo; // 0x28
		::System::Action* OnHide; // 0x30
		::System::String* from; // 0x38
		::HHKKFMGBINL* PostData; // 0x40
		::MoleMole::UIInterKnotPostDialogPopContext_EOpenMode OpenMode; // 0x48
		::System::Boolean ClientPost; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOTPOSTDIALOGPOPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
