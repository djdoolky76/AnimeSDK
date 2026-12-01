#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class BGOAALCJNBA;
class IBPFCIAIPLH;

#define MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1582A4F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIShopGoodsPriceWidgetController_Context_TypeDefinitionIndex = 51790;

	class UIShopGoodsPriceWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::BGOAALCJNBA* SubTab; // 0x28
		::IBPFCIAIPLH* GoodsData; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
