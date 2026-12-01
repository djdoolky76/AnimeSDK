#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
template <typename T> class GAHFEIFNJIF_1;

#define MOLEMOLE_UIINLEVELPAUSE_CAMPIDLEBATTLE_BATTLEINFOWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19AECB40)
#define MOLEMOLE_UIINLEVELPAUSE_CAMPIDLEBATTLE_BATTLEINFOWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19AECB80)
#define MOLEMOLE_UIINLEVELPAUSE_CAMPIDLEBATTLE_BATTLEINFOWIDGETCONTROLLER___C___UPDATECAMPIDLEDESC_B__3_0_OFFSET UNITYSDK_OFFSET(0x19AECB90)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelPause_CampIdleBattle_BattleInfoWidgetController___c_TypeDefinitionIndex = 59728;

	class UIInLevelPause_CampIdleBattle_BattleInfoWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::GAHFEIFNJIF_1<::System::Object*>*>** StaticGet___9__3_0()
		{
			return (::System::Action_1<::GAHFEIFNJIF_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(UIInLevelPause_CampIdleBattle_BattleInfoWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x52690);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIInLevelPause_CampIdleBattle_BattleInfoWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x52698);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_CAMPIDLEBATTLE_BATTLEINFOWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_CAMPIDLEBATTLE_BATTLEINFOWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void __UpdateCampIdleDesc_b__3_0(::GAHFEIFNJIF_1<::System::Object*>* t)
		{
			return ((::System::Void(*)(::PVOID, ::GAHFEIFNJIF_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_CAMPIDLEBATTLE_BATTLEINFOWIDGETCONTROLLER___C___UPDATECAMPIDLEDESC_B__3_0_OFFSET))(this, t);
		}
	};
}
