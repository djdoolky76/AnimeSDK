#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

class HKAOBGHKHPP;

#define MOLEMOLE_ZENKOVGEMCOMPOSETOPTIPSHOW_GET_ISTRIGGER_OFFSET UNITYSDK_OFFSET(0x14FC52E0)
#define MOLEMOLE_ZENKOVGEMCOMPOSETOPTIPSHOW_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x14FC5410)
#define MOLEMOLE_ZENKOVGEMCOMPOSETOPTIPSHOW_SETMESSAGECONFIG_OFFSET UNITYSDK_OFFSET(0x14FC5280)
#define MOLEMOLE_ZENKOVGEMCOMPOSETOPTIPSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x14FC5250)
#define MOLEMOLE_ZENKOVGEMCOMPOSETOPTIPSHOW___BASE_SETMESSAGECONFIG_OFFSET UNITYSDK_OFFSET(0x14FC5810)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovGemComposeTopTipShow_TypeDefinitionIndex = 51497;

	class ZenkovGemComposeTopTipShow : public ::MoleMole::DisplayMessageBase
	{
	public:
		::HKAOBGHKHPP* _context; // 0x28

		::System::Void _ctor(::HKAOBGHKHPP* context)
		{
			return ((::System::Void(*)(::PVOID, ::HKAOBGHKHPP*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMCOMPOSETOPTIPSHOW__CTOR_OFFSET))(this, context);
		}

		::System::Void SetMessageConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMCOMPOSETOPTIPSHOW_SETMESSAGECONFIG_OFFSET))(this);
		}

		::System::Boolean get_IsTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMCOMPOSETOPTIPSHOW_GET_ISTRIGGER_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMCOMPOSETOPTIPSHOW_ONPROCESS_OFFSET))(this);
		}

		::System::Void __base_SetMessageConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMCOMPOSETOPTIPSHOW___BASE_SETMESSAGECONFIG_OFFSET))(this);
		}
	};
}
