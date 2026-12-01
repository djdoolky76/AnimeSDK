#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class HFIOJLANJCB;

#define MOLEMOLE_UIREPELFIGHTINGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18993730)

namespace MoleMole
{
	inline static constexpr unsigned int UIRepelFightingContext_TypeDefinitionIndex = 64065;

	class UIRepelFightingContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HFIOJLANJCB* groupData; // 0x28
		::System::Int32 focusLevelIndex; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPELFIGHTINGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
