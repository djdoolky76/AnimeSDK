#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFEGDMKNFCO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/UINewbieGuideBottomTabRowWidgetController_ScoreSortItem.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UINEWBIEGUIDEBOTTOMTABROWWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A039170)
#define MOLEMOLE_UINEWBIEGUIDEBOTTOMTABROWWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0391B0)
#define MOLEMOLE_UINEWBIEGUIDEBOTTOMTABROWWIDGETCONTROLLER___C__GETSCORERECOMMENDTEXT_B__13_0_OFFSET UNITYSDK_OFFSET(0x1A0391C0)
#define MOLEMOLE_UINEWBIEGUIDEBOTTOMTABROWWIDGETCONTROLLER___C__GETSCORERECOMMENDTEXT_B__13_1_OFFSET UNITYSDK_OFFSET(0x1A0391D0)

namespace MoleMole
{
	inline static constexpr unsigned int UINewbieGuideBottomTabRowWidgetController___c_TypeDefinitionIndex = 57392;

	class UINewbieGuideBottomTabRowWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Object*, ::IFEGDMKNFCO>** StaticGet___9__13_1()
		{
			return (::System::Func_2<::System::Object*, ::IFEGDMKNFCO>**)Il2CppClass::FromTypeDefinitionIndex(UINewbieGuideBottomTabRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x526D0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UINewbieGuideBottomTabRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x526D8);
		}
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__13_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UINewbieGuideBottomTabRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x526E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEBOTTOMTABROWWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEBOTTOMTABROWWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetScoreRecommendText_b__13_0(::MoleMole::UINewbieGuideBottomTabRowWidgetController_ScoreSortItem item)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UINewbieGuideBottomTabRowWidgetController_ScoreSortItem))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEBOTTOMTABROWWIDGETCONTROLLER___C__GETSCORERECOMMENDTEXT_B__13_0_OFFSET))(this, item);
		}

		::IFEGDMKNFCO _GetScoreRecommendText_b__13_1(::MoleMole::UINewbieGuideBottomTabRowWidgetController_ScoreSortItem item)
		{
			return ((::IFEGDMKNFCO(*)(::PVOID, ::MoleMole::UINewbieGuideBottomTabRowWidgetController_ScoreSortItem))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEBOTTOMTABROWWIDGETCONTROLLER___C__GETSCORERECOMMENDTEXT_B__13_1_OFFSET))(this, item);
		}
	};
}
