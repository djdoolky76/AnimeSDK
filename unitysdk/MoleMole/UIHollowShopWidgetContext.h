#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IDOALOFCBFG;
class MHECCJCMBCF;
class MMBBJPKNCOJ;
class NAICMOPKAFE;

#define MOLEMOLE_UIHOLLOWSHOPWIDGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7664E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowShopWidgetContext_TypeDefinitionIndex = 77062;

	class UIHollowShopWidgetContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IDOALOFCBFG* graph; // 0x28
		::MMBBJPKNCOJ* scriptContext; // 0x30
		::MHECCJCMBCF* shopNode; // 0x38
		::NAICMOPKAFE* shopInfo; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWSHOPWIDGETCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
