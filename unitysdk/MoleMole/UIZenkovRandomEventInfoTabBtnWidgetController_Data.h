#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEDDCMFNKEF;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIZENKOVRANDOMEVENTINFOTABBTNWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x13E45600)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovRandomEventInfoTabBtnWidgetController_Data_TypeDefinitionIndex = 75521;

	class UIZenkovRandomEventInfoTabBtnWidgetController_Data : public ::System::Object
	{
	public:
		::IEDDCMFNKEF* EventInfo; // 0x10
		::System::Action_1<::System::Int32>* AfterSelectEventAction; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVRANDOMEVENTINFOTABBTNWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
