#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAGOEGAEGEK.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UISUMMERTIDETREASURESELLINGPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x187501C0)

namespace MoleMole
{
	inline static constexpr unsigned int UISummerTideTreasureSellingPageController_Context_TypeDefinitionIndex = 50500;

	class UISummerTideTreasureSellingPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HAGOEGAEGEK WorldHandle; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURESELLINGPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
