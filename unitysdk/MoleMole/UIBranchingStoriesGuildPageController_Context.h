#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIBRANCHINGSTORIESGUILDPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BD9FD40)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesGuildPageController_Context_TypeDefinitionIndex = 51863;

	class UIBranchingStoriesGuildPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 SeasonId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESGUILDPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
