#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EHKAKHCIPKA;

#define MOLEMOLE_ACTIVITYWATERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x15ED80B0)

namespace MoleMole
{
	inline static constexpr unsigned int ActivityWaterContext_TypeDefinitionIndex = 79116;

	class ActivityWaterContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EHKAKHCIPKA* rootActivityData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYWATERCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
