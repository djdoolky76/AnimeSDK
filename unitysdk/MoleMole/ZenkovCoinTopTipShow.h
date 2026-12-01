#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

class PCCBDFOPACM;

#define MOLEMOLE_ZENKOVCOINTOPTIPSHOW_GET_ISTRIGGER_OFFSET UNITYSDK_OFFSET(0x137A5180)
#define MOLEMOLE_ZENKOVCOINTOPTIPSHOW_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x137A52B0)
#define MOLEMOLE_ZENKOVCOINTOPTIPSHOW_SETMESSAGECONFIG_OFFSET UNITYSDK_OFFSET(0x137A5120)
#define MOLEMOLE_ZENKOVCOINTOPTIPSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x137A50F0)
#define MOLEMOLE_ZENKOVCOINTOPTIPSHOW___BASE_SETMESSAGECONFIG_OFFSET UNITYSDK_OFFSET(0x137A5540)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovCoinTopTipShow_TypeDefinitionIndex = 66000;

	class ZenkovCoinTopTipShow : public ::MoleMole::DisplayMessageBase
	{
	public:
		::PCCBDFOPACM* _context; // 0x28

		::System::Void _ctor(::PCCBDFOPACM* context)
		{
			return ((::System::Void(*)(::PVOID, ::PCCBDFOPACM*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVCOINTOPTIPSHOW__CTOR_OFFSET))(this, context);
		}

		::System::Void SetMessageConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVCOINTOPTIPSHOW_SETMESSAGECONFIG_OFFSET))(this);
		}

		::System::Boolean get_IsTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVCOINTOPTIPSHOW_GET_ISTRIGGER_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVCOINTOPTIPSHOW_ONPROCESS_OFFSET))(this);
		}

		::System::Void __base_SetMessageConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVCOINTOPTIPSHOW___BASE_SETMESSAGECONFIG_OFFSET))(this);
		}
	};
}
