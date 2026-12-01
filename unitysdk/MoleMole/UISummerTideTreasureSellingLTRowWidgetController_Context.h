#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/HAGOEGAEGEK.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UISUMMERTIDETREASURESELLINGLTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1CC670)

namespace MoleMole
{
	inline static constexpr unsigned int UISummerTideTreasureSellingLTRowWidgetController_Context_TypeDefinitionIndex = 95746;

	class UISummerTideTreasureSellingLTRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HAGOEGAEGEK WorldHandle; // 0x28
		::Foundation::ViewObject::ViewObjectHandle Order; // 0x38
		::System::Int32 NeedCount; // 0x48
		::BOJAPGEJOHM AttributeName; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURESELLINGLTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
