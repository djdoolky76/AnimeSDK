#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_3__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF322D0)
#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_3__SHOWTRANSITION_B__4_OFFSET UNITYSDK_OFFSET(0x1BF322E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityChatPlayWidgetController___c__DisplayClass53_3_TypeDefinitionIndex = 68677;

	template <typename T1, typename T2, typename T3>
	class UIMainCityChatPlayWidgetController___c__DisplayClass53_3 : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* effectGo; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_3__CTOR_OFFSET))(this);
		}

		::System::Void _ShowTransition_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_3__SHOWTRANSITION_B__4_OFFSET))(this);
		}
	};
}
