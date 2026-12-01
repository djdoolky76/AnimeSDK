#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJECOMOGJNB.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class DBMEEKGNPKG;
class LEFEONAGENL;
class MFKEBNNKNLI;

#define MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3A28E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingPageUseRowWidgetController_Context_TypeDefinitionIndex = 78303;

	class UIBidKingPageUseRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::DBMEEKGNPKG* Level; // 0x28
		::LEFEONAGENL* ClueLot; // 0x30
		::MFKEBNNKNLI* ClueData; // 0x38
		::GJECOMOGJNB type; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
