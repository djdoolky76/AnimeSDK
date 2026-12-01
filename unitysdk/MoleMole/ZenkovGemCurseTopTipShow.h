#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

class BOKBDJNAGBN;

#define MOLEMOLE_ZENKOVGEMCURSETOPTIPSHOW_GET_ISTRIGGER_OFFSET UNITYSDK_OFFSET(0x140A86A0)
#define MOLEMOLE_ZENKOVGEMCURSETOPTIPSHOW_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x140A87D0)
#define MOLEMOLE_ZENKOVGEMCURSETOPTIPSHOW_SETMESSAGECONFIG_OFFSET UNITYSDK_OFFSET(0x140A8640)
#define MOLEMOLE_ZENKOVGEMCURSETOPTIPSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x140A8610)
#define MOLEMOLE_ZENKOVGEMCURSETOPTIPSHOW___BASE_SETMESSAGECONFIG_OFFSET UNITYSDK_OFFSET(0x140A8B20)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovGemCurseTopTipShow_TypeDefinitionIndex = 39548;

	class ZenkovGemCurseTopTipShow : public ::MoleMole::DisplayMessageBase
	{
	public:
		::BOKBDJNAGBN* _context; // 0x28

		::System::Void _ctor(::BOKBDJNAGBN* context)
		{
			return ((::System::Void(*)(::PVOID, ::BOKBDJNAGBN*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMCURSETOPTIPSHOW__CTOR_OFFSET))(this, context);
		}

		::System::Void SetMessageConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMCURSETOPTIPSHOW_SETMESSAGECONFIG_OFFSET))(this);
		}

		::System::Boolean get_IsTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMCURSETOPTIPSHOW_GET_ISTRIGGER_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMCURSETOPTIPSHOW_ONPROCESS_OFFSET))(this);
		}

		::System::Void __base_SetMessageConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMCURSETOPTIPSHOW___BASE_SETMESSAGECONFIG_OFFSET))(this);
		}
	};
}
