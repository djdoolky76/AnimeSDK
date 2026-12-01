#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIAGBJINLHC.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIMUSICGAMEGENERALCALIBRATIONBGWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19EAB280)

namespace MoleMole
{
	inline static constexpr unsigned int UIMusicGameGeneralCalibrationBgWidgetController_Context_TypeDefinitionIndex = 39272;

	class UIMusicGameGeneralCalibrationBgWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IIAGBJINLHC source; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMUSICGAMEGENERALCALIBRATIONBGWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
