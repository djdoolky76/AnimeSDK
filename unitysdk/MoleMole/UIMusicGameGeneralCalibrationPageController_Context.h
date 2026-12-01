#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIAGBJINLHC.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIMUSICGAMEGENERALCALIBRATIONPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18971520)

namespace MoleMole
{
	inline static constexpr unsigned int UIMusicGameGeneralCalibrationPageController_Context_TypeDefinitionIndex = 55458;

	class UIMusicGameGeneralCalibrationPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IIAGBJINLHC source; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMUSICGAMEGENERALCALIBRATIONPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
