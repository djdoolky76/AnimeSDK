#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace MoleMole { class UIFlowerMainPageController; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MOLEMOLE_UIFLOWERMAINPAGECONTROLLER___C__DISPLAYCLASS24_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE5A320)
#define MOLEMOLE_UIFLOWERMAINPAGECONTROLLER___C__DISPLAYCLASS24_0__FINISHFLOWER_B__0_OFFSET UNITYSDK_OFFSET(0x1BE5A330)
#define MOLEMOLE_UIFLOWERMAINPAGECONTROLLER___C__DISPLAYCLASS24_0__FINISHFLOWER_B__1_OFFSET UNITYSDK_OFFSET(0x1BE5A760)
#define MOLEMOLE_UIFLOWERMAINPAGECONTROLLER___C__DISPLAYCLASS24_0__FINISHFLOWER_B__2_OFFSET UNITYSDK_OFFSET(0x1BE5AAD0)
#define MOLEMOLE_UIFLOWERMAINPAGECONTROLLER___C__DISPLAYCLASS24_0__FINISHFLOWER_B__3_OFFSET UNITYSDK_OFFSET(0x1BE5AC60)
#define MOLEMOLE_UIFLOWERMAINPAGECONTROLLER___C__DISPLAYCLASS24_0__FINISHFLOWER_B__4_OFFSET UNITYSDK_OFFSET(0x1BE5A740)

namespace MoleMole
{
	inline static constexpr unsigned int UIFlowerMainPageController___c__DisplayClass24_0_TypeDefinitionIndex = 67602;

	class UIFlowerMainPageController___c__DisplayClass24_0 : public ::System::Object
	{
	public:
		::System::Action* __9__4; // 0x10
		::System::Action_2<::System::Int32, ::System::Action*>* openTimelineHandler; // 0x18
		::MoleMole::UIFlowerMainPageController* __4__this; // 0x20
		::MBEPEBFDHGC_HIBGLJIDNBK* openResultDialogHandler; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLOWERMAINPAGECONTROLLER___C__DISPLAYCLASS24_0__CTOR_OFFSET))(this);
		}

		::System::Void _FinishFlower_b__0(::CAJPOMFEFDH* message)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLOWERMAINPAGECONTROLLER___C__DISPLAYCLASS24_0__FINISHFLOWER_B__0_OFFSET))(this, message);
		}

		::System::Void _FinishFlower_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLOWERMAINPAGECONTROLLER___C__DISPLAYCLASS24_0__FINISHFLOWER_B__4_OFFSET))(this);
		}

		::System::Void _FinishFlower_b__1(::System::Int32 timelineID, ::System::Action* onClose)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLOWERMAINPAGECONTROLLER___C__DISPLAYCLASS24_0__FINISHFLOWER_B__1_OFFSET))(this, timelineID, onClose);
		}

		::System::Void _FinishFlower_b__2(::CAJPOMFEFDH* message)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLOWERMAINPAGECONTROLLER___C__DISPLAYCLASS24_0__FINISHFLOWER_B__2_OFFSET))(this, message);
		}

		::System::Void _FinishFlower_b__3(::CAJPOMFEFDH* message)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLOWERMAINPAGECONTROLLER___C__DISPLAYCLASS24_0__FINISHFLOWER_B__3_OFFSET))(this, message);
		}
	};
}
