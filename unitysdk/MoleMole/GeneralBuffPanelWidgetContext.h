#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JPKPOGCPLAI;

#define MOLEMOLE_GENERALBUFFPANELWIDGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x152F8340)

namespace MoleMole
{
	inline static constexpr unsigned int GeneralBuffPanelWidgetContext_TypeDefinitionIndex = 93371;

	class GeneralBuffPanelWidgetContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::JPKPOGCPLAI* Config; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GENERALBUFFPANELWIDGETCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
