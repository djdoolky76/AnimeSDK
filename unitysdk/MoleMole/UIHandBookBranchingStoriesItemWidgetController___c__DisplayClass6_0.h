#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESITEMWIDGETCONTROLLER___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C21D1C0)
#define MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESITEMWIDGETCONTROLLER___C__DISPLAYCLASS6_0__ONCLICKJUMP_B__0_OFFSET UNITYSDK_OFFSET(0x1C21D1D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookBranchingStoriesItemWidgetController___c__DisplayClass6_0_TypeDefinitionIndex = 91073;

	class UIHandBookBranchingStoriesItemWidgetController___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::Int32 seasonId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESITEMWIDGETCONTROLLER___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickJump_b__0(::System::Boolean success)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESITEMWIDGETCONTROLLER___C__DISPLAYCLASS6_0__ONCLICKJUMP_B__0_OFFSET))(this, success);
		}
	};
}
