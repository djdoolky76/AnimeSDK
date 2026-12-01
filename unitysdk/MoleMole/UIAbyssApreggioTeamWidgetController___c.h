#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DCLJJOMFFBF;
class OMAEGAOCBAK;
namespace MoleMole { class UILineupSelectContext_OnGetRoleSelectContextDel; }
namespace MoleMole { class UIRoleSelectPageContext; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIABYSSAPREGGIOTEAMWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B157B10)
#define MOLEMOLE_UIABYSSAPREGGIOTEAMWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B157B50)
#define MOLEMOLE_UIABYSSAPREGGIOTEAMWIDGETCONTROLLER___C__GOTOBEGINBATTLE_B__20_1_OFFSET UNITYSDK_OFFSET(0x1B157B60)
#define MOLEMOLE_UIABYSSAPREGGIOTEAMWIDGETCONTROLLER___C__GOTOBEGINBATTLE_B__20_3_OFFSET UNITYSDK_OFFSET(0x1B157CB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssApreggioTeamWidgetController___c_TypeDefinitionIndex = 74603;

	class UIAbyssApreggioTeamWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::DCLJJOMFFBF*>** StaticGet___9__20_3()
		{
			return (::System::Action_1<::DCLJJOMFFBF*>**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssApreggioTeamWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x371B0);
		}
		static ::MoleMole::UILineupSelectContext_OnGetRoleSelectContextDel** StaticGet___9__20_1()
		{
			return (::MoleMole::UILineupSelectContext_OnGetRoleSelectContextDel**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssApreggioTeamWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x371B8);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssApreggioTeamWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x371C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSAPREGGIOTEAMWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSAPREGGIOTEAMWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::MoleMole::UIRoleSelectPageContext* _GotoBeginBattle_b__20_1(::System::Int32 selectIndex, ::Il2CppArray<::OMAEGAOCBAK*>* currentSelected)
		{
			return ((::MoleMole::UIRoleSelectPageContext*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::OMAEGAOCBAK*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSAPREGGIOTEAMWIDGETCONTROLLER___C__GOTOBEGINBATTLE_B__20_1_OFFSET))(this, selectIndex, currentSelected);
		}

		::System::Void _GotoBeginBattle_b__20_3(::DCLJJOMFFBF* beginHollowData)
		{
			return ((::System::Void(*)(::PVOID, ::DCLJJOMFFBF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSAPREGGIOTEAMWIDGETCONTROLLER___C__GOTOBEGINBATTLE_B__20_3_OFFSET))(this, beginHollowData);
		}
	};
}
