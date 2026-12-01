#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GGAODCELMAH;
class LBJACCHNDAG;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Predicate_1; }

#define MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B1E400)
#define MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19B1E440)
#define MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__ONREWARDBTNCLICK_B__21_0_OFFSET UNITYSDK_OFFSET(0x19B1E4A0)
#define MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__ONUIINIT_B__9_3_OFFSET UNITYSDK_OFFSET(0x19B1E450)
#define MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__REFRESHREDEEM_B__19_1_OFFSET UNITYSDK_OFFSET(0x19B1E470)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookZeroWidgetController___c_TypeDefinitionIndex = 95365;

	class UIHandBookZeroWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__21_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookZeroWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x42150);
		}
		static ::System::Func_2<::GGAODCELMAH*, ::System::Int32>** StaticGet___9__9_3()
		{
			return (::System::Func_2<::GGAODCELMAH*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookZeroWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x42158);
		}
		static ::System::Predicate_1<::LBJACCHNDAG*>** StaticGet___9__19_1()
		{
			return (::System::Predicate_1<::LBJACCHNDAG*>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookZeroWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x42160);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookZeroWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x42168);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _OnUIInit_b__9_3(::GGAODCELMAH* entry)
		{
			return ((::System::Int32(*)(::PVOID, ::GGAODCELMAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__ONUIINIT_B__9_3_OFFSET))(this, entry);
		}

		::System::Boolean _RefreshRedeem_b__19_1(::LBJACCHNDAG* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::LBJACCHNDAG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__REFRESHREDEEM_B__19_1_OFFSET))(this, x);
		}

		::System::Void _OnRewardBtnClick_b__21_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__ONREWARDBTNCLICK_B__21_0_OFFSET))(this);
		}
	};
}
