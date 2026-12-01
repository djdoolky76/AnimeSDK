#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class AFMDIDNNNFJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIFISHQUICKSELECTPOPWINDOWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19476DC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIFishQuickSelectPopWindowContext_TypeDefinitionIndex = 59626;

	class UIFishQuickSelectPopWindowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::AFMDIDNNNFJ*>* fishList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFISHQUICKSELECTPOPWINDOWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
