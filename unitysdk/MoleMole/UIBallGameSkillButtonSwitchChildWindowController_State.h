#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UIBALLGAMESKILLBUTTONSWITCHCHILDWINDOWCONTROLLER_STATE_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x2117B820)
#define MOLEMOLE_UIBALLGAMESKILLBUTTONSWITCHCHILDWINDOWCONTROLLER_STATE__CTOR_OFFSET UNITYSDK_OFFSET(0x2117B8A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameSkillButtonSwitchChildWindowController_State_TypeDefinitionIndex = 98934;

	class UIBallGameSkillButtonSwitchChildWindowController_State : public ::NDJMLGEEHAC
	{
	public:
		::OFFOKECEPFF_1<::System::Single>* CoolDown; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMESKILLBUTTONSWITCHCHILDWINDOWCONTROLLER_STATE__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMESKILLBUTTONSWITCHCHILDWINDOWCONTROLLER_STATE_ONCREATEPROPERTY_OFFSET))(this);
		}
	};
}
