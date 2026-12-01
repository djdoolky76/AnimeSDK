#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDBJOFOBBIC;
class PPOGHFBLMMF_KBAGIHMDJDO;
namespace MoleMole { class UIMainCityChatPlayWidgetController; }
namespace MoleMole::GalGame { class MainCityChatTransitionDisplayItem; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B775860)
#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_0__SHOWTRANSITION_B__10_OFFSET UNITYSDK_OFFSET(0x1B775FE0)
#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_0__SHOWTRANSITION_G__BINDBUTTON_2_OFFSET UNITYSDK_OFFSET(0x1B775A70)
#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_0__SHOWTRANSITION_G__SHOWINFORMATION_1_OFFSET UNITYSDK_OFFSET(0x1B775870)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityChatPlayWidgetController___c__DisplayClass53_0_TypeDefinitionIndex = 68669;

	class UIMainCityChatPlayWidgetController___c__DisplayClass53_0 : public ::System::Object
	{
	public:
		::System::Action* __9__10; // 0x10
		::EDBJOFOBBIC* transitionNode; // 0x18
		::MoleMole::UIMainCityChatPlayWidgetController* __4__this; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* visitedList; // 0x28
		::System::Single length; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowTransition_g__ShowInformation_1(::PPOGHFBLMMF_KBAGIHMDJDO* go, ::MoleMole::GalGame::MainCityChatTransitionDisplayItem* config, ::System::Boolean greyText)
		{
			return ((::System::Void(*)(::PVOID, ::PPOGHFBLMMF_KBAGIHMDJDO*, ::MoleMole::GalGame::MainCityChatTransitionDisplayItem*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_0__SHOWTRANSITION_G__SHOWINFORMATION_1_OFFSET))(this, go, config, greyText);
		}

		::System::Void _ShowTransition_g__BindButton_2(::PPOGHFBLMMF_KBAGIHMDJDO* go, ::System::Int32 buttonIndex, ::MoleMole::GalGame::MainCityChatTransitionDisplayItem* config)
		{
			return ((::System::Void(*)(::PVOID, ::PPOGHFBLMMF_KBAGIHMDJDO*, ::System::Int32, ::MoleMole::GalGame::MainCityChatTransitionDisplayItem*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_0__SHOWTRANSITION_G__BINDBUTTON_2_OFFSET))(this, go, buttonIndex, config);
		}

		::System::Void _ShowTransition_b__10()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_0__SHOWTRANSITION_B__10_OFFSET))(this);
		}
	};
}
