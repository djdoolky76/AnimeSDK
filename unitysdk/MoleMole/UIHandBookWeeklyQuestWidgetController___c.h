#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GGAODCELMAH;
class LBJACCHNDAG;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Predicate_1; }

#define MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A606830)
#define MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A606870)
#define MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__ONUIINIT_B__2_3_OFFSET UNITYSDK_OFFSET(0x1A606880)
#define MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__REFRESHSHOPPOPUP_B__11_1_OFFSET UNITYSDK_OFFSET(0x1A6068A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookWeeklyQuestWidgetController___c_TypeDefinitionIndex = 70472;

	class UIHandBookWeeklyQuestWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::LBJACCHNDAG*>** StaticGet___9__11_1()
		{
			return (::System::Predicate_1<::LBJACCHNDAG*>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookWeeklyQuestWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4BE20);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookWeeklyQuestWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4BE28);
		}
		static ::System::Func_2<::GGAODCELMAH*, ::System::Int32>** StaticGet___9__2_3()
		{
			return (::System::Func_2<::GGAODCELMAH*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookWeeklyQuestWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4BE30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _OnUIInit_b__2_3(::GGAODCELMAH* entry)
		{
			return ((::System::Int32(*)(::PVOID, ::GGAODCELMAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__ONUIINIT_B__2_3_OFFSET))(this, entry);
		}

		::System::Boolean _RefreshShopPopup_b__11_1(::LBJACCHNDAG* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::LBJACCHNDAG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__REFRESHSHOPPOPUP_B__11_1_OFFSET))(this, x);
		}
	};
}
