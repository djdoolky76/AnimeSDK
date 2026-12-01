#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace MoleMole { class UIBPPagePageController; }

#define MOLEMOLE_UIBPPURCHASEV3CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C385870)

namespace MoleMole
{
	inline static constexpr unsigned int UIBPPurchaseV3Context_TypeDefinitionIndex = 49666;

	class UIBPPurchaseV3Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MoleMole::UIBPPagePageController* pageController; // 0x28
		::System::Boolean isPop; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBPPURCHASEV3CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
