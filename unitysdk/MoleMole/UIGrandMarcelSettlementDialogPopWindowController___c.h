#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIGRANDMARCELSETTLEMENTDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CDAD3D0)
#define MOLEMOLE_UIGRANDMARCELSETTLEMENTDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CDAD410)
#define MOLEMOLE_UIGRANDMARCELSETTLEMENTDIALOGPOPWINDOWCONTROLLER___C__ONCLICKOKBTN_G__EXITNORMALBATTLE_16_0_OFFSET UNITYSDK_OFFSET(0x1CDAD450)
#define MOLEMOLE_UIGRANDMARCELSETTLEMENTDIALOGPOPWINDOWCONTROLLER___C__SETREWARD_B__14_0_OFFSET UNITYSDK_OFFSET(0x1CDAD420)

namespace MoleMole
{
	inline static constexpr unsigned int UIGrandMarcelSettlementDialogPopWindowController___c_TypeDefinitionIndex = 43551;

	class UIGrandMarcelSettlementDialogPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::LLCDNGJDBDO*>** StaticGet___9__14_0()
		{
			return (::System::Comparison_1<::LLCDNGJDBDO*>**)Il2CppClass::FromTypeDefinitionIndex(UIGrandMarcelSettlementDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x525B0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIGrandMarcelSettlementDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x525B8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIGRANDMARCELSETTLEMENTDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGRANDMARCELSETTLEMENTDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _SetReward_b__14_0(::LLCDNGJDBDO* a, ::LLCDNGJDBDO* b)
		{
			return ((::System::Int32(*)(::PVOID, ::LLCDNGJDBDO*, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGRANDMARCELSETTLEMENTDIALOGPOPWINDOWCONTROLLER___C__SETREWARD_B__14_0_OFFSET))(this, a, b);
		}

		::System::Void _OnClickOkBtn_g__ExitNormalBattle_16_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGRANDMARCELSETTLEMENTDIALOGPOPWINDOWCONTROLLER___C__ONCLICKOKBTN_G__EXITNORMALBATTLE_16_0_OFFSET))(this);
		}
	};
}
