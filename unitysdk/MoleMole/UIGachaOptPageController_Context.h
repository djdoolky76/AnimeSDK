#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOCIONKHABJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/System/Nullable_1.h"

#define MOLEMOLE_UIGACHAOPTPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1940BA60)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaOptPageController_Context_TypeDefinitionIndex = 71717;

	class UIGachaOptPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 GachaID; // 0x28
		::System::Nullable_1<::AOCIONKHABJ> InitialCustomizeType; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAOPTPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
