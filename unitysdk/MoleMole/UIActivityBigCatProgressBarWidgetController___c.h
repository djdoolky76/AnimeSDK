#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C518680)
#define MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5186C0)
#define MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__REFRESHPROGRESSPOINTVIEW_B__21_0_OFFSET UNITYSDK_OFFSET(0x1C5186D0)
#define MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__REFRESHPROGRESSPOINTVIEW_B__21_2_OFFSET UNITYSDK_OFFSET(0x1C518740)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityBigCatProgressBarWidgetController___c_TypeDefinitionIndex = 53537;

	class UIActivityBigCatProgressBarWidgetController___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Events::UnityAction** StaticGet___9__21_0()
		{
			return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(UIActivityBigCatProgressBarWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4BC30);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIActivityBigCatProgressBarWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4BC38);
		}
		static ::UnityEngine::Events::UnityAction** StaticGet___9__21_2()
		{
			return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(UIActivityBigCatProgressBarWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4BC40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshProgressPointView_b__21_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__REFRESHPROGRESSPOINTVIEW_B__21_0_OFFSET))(this);
		}

		::System::Void _RefreshProgressPointView_b__21_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__REFRESHPROGRESSPOINTVIEW_B__21_2_OFFSET))(this);
		}
	};
}
