#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace UnityEngine { class CanvasGroup; }

#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_2__CTOR_OFFSET UNITYSDK_OFFSET(0x189485B0)
#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_2__SHOWTRANSITION_B__3_OFFSET UNITYSDK_OFFSET(0x189485C0)
#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_2__SHOWTRANSITION_B__5_OFFSET UNITYSDK_OFFSET(0x189488F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityChatPlayWidgetController___c__DisplayClass53_2_TypeDefinitionIndex = 68684;

	template <typename T1, typename T2>
	class UIMainCityChatPlayWidgetController___c__DisplayClass53_2 : public ::System::Object
	{
	public:
		::UnityEngine::CanvasGroup* canvasGroup; // 0x10
		::System::Object* CS___8__locals2; // 0x18
		::System::Action* __9__5; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_2__CTOR_OFFSET))(this);
		}

		::System::Void _ShowTransition_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_2__SHOWTRANSITION_B__3_OFFSET))(this);
		}

		::System::Void _ShowTransition_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS53_2__SHOWTRANSITION_B__5_OFFSET))(this);
		}
	};
}
