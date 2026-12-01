#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EHKAKHCIPKA;

#define MOLEMOLE_UIACTIVITYZENKOVSEASONCOMPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1007D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityZenkovSeasonCompContext_TypeDefinitionIndex = 55313;

	class UIActivityZenkovSeasonCompContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EHKAKHCIPKA* activityData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYZENKOVSEASONCOMPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
