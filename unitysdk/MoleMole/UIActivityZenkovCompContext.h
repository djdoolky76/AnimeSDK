#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EHKAKHCIPKA;

#define MOLEMOLE_UIACTIVITYZENKOVCOMPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B48A080)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityZenkovCompContext_TypeDefinitionIndex = 51857;

	class UIActivityZenkovCompContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EHKAKHCIPKA* activityData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYZENKOVCOMPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
