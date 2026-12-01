#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class DCFECFOPLJG;
class KGAEGGJLLHK;
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIZENKOVMININGMIXTUREDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x15F7B420)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningMixtureDialogPopWindowController_Context_TypeDefinitionIndex = 86701;

	class UIZenkovMiningMixtureDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Func_1<::System::Boolean>* ValidateMaterials; // 0x28
		::System::Action* OnClose; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* MaterialGroups; // 0x38
		::System::Collections::Generic::List_1<::KGAEGGJLLHK*>* ResultItems; // 0x40
		::System::Action_1<::DCFECFOPLJG*>* OnComposeFinished; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGMIXTUREDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
