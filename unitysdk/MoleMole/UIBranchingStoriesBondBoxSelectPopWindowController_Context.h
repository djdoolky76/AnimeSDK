#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIBRANCHINGSTORIESBONDBOXSELECTPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CCD49D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesBondBoxSelectPopWindowController_Context_TypeDefinitionIndex = 80134;

	class UIBranchingStoriesBondBoxSelectPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 SeasonId; // 0x28
		::System::UInt32 BoxId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESBONDBOXSELECTPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
