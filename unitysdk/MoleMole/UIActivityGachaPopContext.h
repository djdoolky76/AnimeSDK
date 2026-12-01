#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EHKAKHCIPKA;
class FDMNBCAFGOF;
class PENFGLDMCLK;

#define MOLEMOLE_UIACTIVITYGACHAPOPCONTEXT_INITPOPCONTEXT_OFFSET UNITYSDK_OFFSET(0x1B30EFA0)
#define MOLEMOLE_UIACTIVITYGACHAPOPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B30F0D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityGachaPopContext_TypeDefinitionIndex = 57569;

	class UIActivityGachaPopContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EHKAKHCIPKA* relateActivity; // 0x28
		::PENFGLDMCLK* template_; // 0x30
		::FDMNBCAFGOF* popData; // 0x38
		::System::Boolean isLoginMessage; // 0x40
		::System::Byte _padding0[0x3];
		::System::Int32 popID; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYGACHAPOPCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void InitPopContext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYGACHAPOPCONTEXT_INITPOPCONTEXT_OFFSET))(this);
		}
	};
}
