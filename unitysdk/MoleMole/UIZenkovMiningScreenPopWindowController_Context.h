#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class CMCHGKJMHBP;
class KBLHJBFDPKI;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MOLEMOLE_UIZENKOVMININGSCREENPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x140A14D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningScreenPopWindowController_Context_TypeDefinitionIndex = 56349;

	class UIZenkovMiningScreenPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Func_1<::System::Collections::Generic::IList_1<::CMCHGKJMHBP*>*>* GetAllCards; // 0x28
		::KBLHJBFDPKI* Current; // 0x30
		::System::Action_1<::KBLHJBFDPKI*>* OnConfirm; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGSCREENPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
