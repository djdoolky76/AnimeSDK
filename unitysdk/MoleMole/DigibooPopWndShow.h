#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

#define MOLEMOLE_DIGIBOOPOPWNDSHOW_GET_ISTRIGGERINLOADING_OFFSET UNITYSDK_OFFSET(0x16E37EC0)
#define MOLEMOLE_DIGIBOOPOPWNDSHOW_GET_ISTRIGGER_OFFSET UNITYSDK_OFFSET(0x16E37ED0)
#define MOLEMOLE_DIGIBOOPOPWNDSHOW_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x16E37F70)
#define MOLEMOLE_DIGIBOOPOPWNDSHOW_SETMESSAGECONFIG_OFFSET UNITYSDK_OFFSET(0x16E37F10)
#define MOLEMOLE_DIGIBOOPOPWNDSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x16E37EE0)
#define MOLEMOLE_DIGIBOOPOPWNDSHOW___BASE_SETMESSAGECONFIG_OFFSET UNITYSDK_OFFSET(0x16E37FB0)

namespace MoleMole
{
	inline static constexpr unsigned int DigibooPopWndShow_TypeDefinitionIndex = 40465;

	class DigibooPopWndShow : public ::MoleMole::DisplayMessageBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DIGIBOOPOPWNDSHOW__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsTriggerInLoading()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DIGIBOOPOPWNDSHOW_GET_ISTRIGGERINLOADING_OFFSET))(this);
		}

		::System::Boolean get_IsTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DIGIBOOPOPWNDSHOW_GET_ISTRIGGER_OFFSET))(this);
		}

		::System::Void SetMessageConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DIGIBOOPOPWNDSHOW_SETMESSAGECONFIG_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DIGIBOOPOPWNDSHOW_ONPROCESS_OFFSET))(this);
		}

		::System::Void __base_SetMessageConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DIGIBOOPOPWNDSHOW___BASE_SETMESSAGECONFIG_OFFSET))(this);
		}
	};
}
