#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KKNOBPGMIDL;

#define MOLEMOLE_UIRABTRAINRATEROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B7A7380)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABTrainRateRowWidgetController_Data_TypeDefinitionIndex = 70683;

	class UIRABTrainRateRowWidgetController_Data : public ::System::Object
	{
	public:
		::KKNOBPGMIDL* Config; // 0x10
		::System::Int32 TabIndex; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABTRAINRATEROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
