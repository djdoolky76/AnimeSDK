#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HABNLDMPNGG;
class KICNGBEOMDI;
class LLCDNGJDBDO;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIHIADOUBLEWEEKACTIVITYPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C21C160)
#define MOLEMOLE_UIHIADOUBLEWEEKACTIVITYPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C21C1A0)
#define MOLEMOLE_UIHIADOUBLEWEEKACTIVITYPOPWINDOWCONTROLLER___C__REFRESHVIEW_B__11_0_OFFSET UNITYSDK_OFFSET(0x1C21C1B0)
#define MOLEMOLE_UIHIADOUBLEWEEKACTIVITYPOPWINDOWCONTROLLER___C__TRYTAKEALLBINGOREWARDS_B__23_1_OFFSET UNITYSDK_OFFSET(0x1C21C1E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHIADoubleWeekActivityPopWindowController___c_TypeDefinitionIndex = 78366;

	class UIHIADoubleWeekActivityPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::KICNGBEOMDI*, ::LLCDNGJDBDO*>** StaticGet___9__23_1()
		{
			return (::System::Func_2<::KICNGBEOMDI*, ::LLCDNGJDBDO*>**)Il2CppClass::FromTypeDefinitionIndex(UIHIADoubleWeekActivityPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3BF00);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHIADoubleWeekActivityPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3BF08);
		}
		static ::System::Func_2<::HABNLDMPNGG*, ::System::Boolean>** StaticGet___9__11_0()
		{
			return (::System::Func_2<::HABNLDMPNGG*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIHIADoubleWeekActivityPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3BF10);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHIADOUBLEWEEKACTIVITYPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHIADOUBLEWEEKACTIVITYPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshView_b__11_0(::HABNLDMPNGG* reward)
		{
			return ((::System::Boolean(*)(::PVOID, ::HABNLDMPNGG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHIADOUBLEWEEKACTIVITYPOPWINDOWCONTROLLER___C__REFRESHVIEW_B__11_0_OFFSET))(this, reward);
		}

		::LLCDNGJDBDO* _TryTakeAllBingoRewards_b__23_1(::KICNGBEOMDI* reward)
		{
			return ((::LLCDNGJDBDO*(*)(::PVOID, ::KICNGBEOMDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHIADOUBLEWEEKACTIVITYPOPWINDOWCONTROLLER___C__TRYTAKEALLBINGOREWARDS_B__23_1_OFFSET))(this, reward);
		}
	};
}
