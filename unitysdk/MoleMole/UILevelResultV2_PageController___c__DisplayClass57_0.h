#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBNNFPFMOLP_MIDNPICIGHG.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UILevelResultV2_PageController; }
namespace System { class Action; }

#define MOLEMOLE_UILEVELRESULTV2_PAGECONTROLLER___C__DISPLAYCLASS57_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1863EF00)
#define MOLEMOLE_UILEVELRESULTV2_PAGECONTROLLER___C__DISPLAYCLASS57_0___BINDBTNCALLBACK_B__0_OFFSET UNITYSDK_OFFSET(0x1863EF10)
#define MOLEMOLE_UILEVELRESULTV2_PAGECONTROLLER___C__DISPLAYCLASS57_0___BINDBTNCALLBACK_B__1_OFFSET UNITYSDK_OFFSET(0x1863F150)

namespace MoleMole
{
	inline static constexpr unsigned int UILevelResultV2_PageController___c__DisplayClass57_0_TypeDefinitionIndex = 69928;

	class UILevelResultV2_PageController___c__DisplayClass57_0 : public ::System::Object
	{
	public:
		::MoleMole::UILevelResultV2_PageController* __4__this; // 0x10
		::System::Action* callback; // 0x18
		::System::Action* __9__1; // 0x20
		::JBNNFPFMOLP_MIDNPICIGHG btnTag; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTV2_PAGECONTROLLER___C__DISPLAYCLASS57_0__CTOR_OFFSET))(this);
		}

		::System::Void __BindBtnCallback_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTV2_PAGECONTROLLER___C__DISPLAYCLASS57_0___BINDBTNCALLBACK_B__0_OFFSET))(this);
		}

		::System::Void __BindBtnCallback_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTV2_PAGECONTROLLER___C__DISPLAYCLASS57_0___BINDBTNCALLBACK_B__1_OFFSET))(this);
		}
	};
}
