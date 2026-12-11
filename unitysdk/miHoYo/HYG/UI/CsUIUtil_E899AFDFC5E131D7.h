#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_UI_CSUIUTIL_E899AFDFC5E131D7_E2A233E06479E7B4_OFFSET UNITYSDK_OFFSET(0xC3135F0)
#define MIHOYO_HYG_UI_CSUIUTIL_E899AFDFC5E131D7_EEA2AF52A2131E19_OFFSET UNITYSDK_OFFSET(0xC313670)
#define MIHOYO_HYG_UI_CSUIUTIL_E899AFDFC5E131D7_F12945774948081A_OFFSET UNITYSDK_OFFSET(0xC3136F0)
#define MIHOYO_HYG_UI_CSUIUTIL_E899AFDFC5E131D7__CTOR_OFFSET UNITYSDK_OFFSET(0xC2F9830)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_E899AFDFC5E131D7_TypeDefinitionIndex = 12249;

	class CsUIUtil_E899AFDFC5E131D7 : public ::System::Object
	{
	public:
		::System::Action* A77853C101030395; // 0x10
		::System::Action* F708B5D69F2FF260; // 0x18
		::System::Action* E866908558A314AE; // 0x20
		::System::Boolean AB491B6D37EC0E46; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_E899AFDFC5E131D7__CTOR_OFFSET))(this);
		}

		::System::Void E2A233E06479E7B4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_E899AFDFC5E131D7_E2A233E06479E7B4_OFFSET))(this);
		}

		::System::Void EEA2AF52A2131E19()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_E899AFDFC5E131D7_EEA2AF52A2131E19_OFFSET))(this);
		}

		::System::Void F12945774948081A()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_E899AFDFC5E131D7_F12945774948081A_OFFSET))(this);
		}
	};
}
