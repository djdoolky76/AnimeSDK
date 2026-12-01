#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class MFADKANMGKI;

#define MOLEMOLE_UIJOURNEYWIDGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19E8B180)

namespace MoleMole
{
	inline static constexpr unsigned int UIJourneyWidgetContext_TypeDefinitionIndex = 59208;

	class UIJourneyWidgetContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MFADKANMGKI* treeNode; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIJOURNEYWIDGETCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
