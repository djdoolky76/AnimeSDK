#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMFHNJOBKBM.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/System/Nullable_1.h"

#define MOLEMOLE_UIBRANCHINGSTORIESSHOPPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1945CD00)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesShopPageController_Context_TypeDefinitionIndex = 53866;

	class UIBranchingStoriesShopPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Nullable_1<::IMFHNJOBKBM> PageType; // 0x28
		::System::Int32 SeasonId; // 0x30
		::System::Int32 TargetId; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESSHOPPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
