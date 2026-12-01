#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UIBALLGAMEICONCARDWIDGETCONTROLLER_UISTATE_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x20645280)
#define MOLEMOLE_UIBALLGAMEICONCARDWIDGETCONTROLLER_UISTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x20645320)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameIconCardWidgetController_UIState_TypeDefinitionIndex = 98870;

	class UIBallGameIconCardWidgetController_UIState : public ::NDJMLGEEHAC
	{
	public:
		::OFFOKECEPFF_1<::System::Int32>* Level; // 0x88
		::OFFOKECEPFF_1<::System::Single>* ExpPercent; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEICONCARDWIDGETCONTROLLER_UISTATE__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEICONCARDWIDGETCONTROLLER_UISTATE_ONCREATEPROPERTY_OFFSET))(this);
		}
	};
}
