#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIActivityBigCatProgressBarWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0x17AC3950)
#define MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__DISPLAYCLASS17_0__GETREWARD_B__0_OFFSET UNITYSDK_OFFSET(0x17AC3960)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityBigCatProgressBarWidgetController___c__DisplayClass17_0_TypeDefinitionIndex = 53538;

	class UIActivityBigCatProgressBarWidgetController___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::MoleMole::UIActivityBigCatProgressBarWidgetController* __4__this; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* rewardList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _GetReward_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__DISPLAYCLASS17_0__GETREWARD_B__0_OFFSET))(this);
		}
	};
}
