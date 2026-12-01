#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EHKAKHCIPKA;

#define MOLEMOLE_UISUMMEREVENTREWARDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x12B3B5C0)

namespace MoleMole
{
	inline static constexpr unsigned int UISummerEventRewardContext_TypeDefinitionIndex = 65790;

	class UISummerEventRewardContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EHKAKHCIPKA* activityData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMEREVENTREWARDCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
