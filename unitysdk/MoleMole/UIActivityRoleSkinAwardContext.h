#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EHKAKHCIPKA;

#define MOLEMOLE_UIACTIVITYROLESKINAWARDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C529C20)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityRoleSkinAwardContext_TypeDefinitionIndex = 94978;

	class UIActivityRoleSkinAwardContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EHKAKHCIPKA* activityData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYROLESKINAWARDCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
