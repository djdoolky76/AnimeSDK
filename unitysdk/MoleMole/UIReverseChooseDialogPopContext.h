#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBLGHMDEENC.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIREVERSECHOOSEDIALOGPOPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5EA340)

namespace MoleMole
{
	inline static constexpr unsigned int UIReverseChooseDialogPopContext_TypeDefinitionIndex = 72134;

	class UIReverseChooseDialogPopContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::IBLGHMDEENC>* onConfirm; // 0x28
		::System::Int32 LockTipID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREVERSECHOOSEDIALOGPOPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
