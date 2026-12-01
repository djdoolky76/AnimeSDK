#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJECOMOGJNB.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class DBMEEKGNPKG;
class LEFEONAGENL;
class MFKEBNNKNLI;

#define MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBF52F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingPageUseRowPageController_Context_TypeDefinitionIndex = 57790;

	class UIBidKingPageUseRowPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::LEFEONAGENL* ClueLot; // 0x28
		::DBMEEKGNPKG* LevelComponent; // 0x30
		::MFKEBNNKNLI* ClueData; // 0x38
		::GJECOMOGJNB type; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEUSEROWPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
