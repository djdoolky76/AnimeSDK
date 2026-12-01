#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKBFAIMFNNK;
class KAKGMOJDGPH;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIHANDBOOKDAILYWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19E56130)
#define MOLEMOLE_UIHANDBOOKDAILYWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19E56170)
#define MOLEMOLE_UIHANDBOOKDAILYWIDGETCONTROLLER___C__ONSHOW_B__5_0_OFFSET UNITYSDK_OFFSET(0x19E56350)
#define MOLEMOLE_UIHANDBOOKDAILYWIDGETCONTROLLER___C__ONUIOPEN_B__4_0_OFFSET UNITYSDK_OFFSET(0x19E56180)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookDailyWidgetController___c_TypeDefinitionIndex = 63585;

	class UIHandBookDailyWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookDailyWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3F390);
		}
		static ::System::Func_2<::KAKGMOJDGPH*, ::System::Int32>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::KAKGMOJDGPH*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookDailyWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3F398);
		}
		static ::System::Func_2<::AKBFAIMFNNK*, ::KAKGMOJDGPH*>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::AKBFAIMFNNK*, ::KAKGMOJDGPH*>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookDailyWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3F3A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKDAILYWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKDAILYWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::KAKGMOJDGPH* _OnUIOpen_b__4_0(::AKBFAIMFNNK* template_)
		{
			return ((::KAKGMOJDGPH*(*)(::PVOID, ::AKBFAIMFNNK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKDAILYWIDGETCONTROLLER___C__ONUIOPEN_B__4_0_OFFSET))(this, template_);
		}

		::System::Int32 _OnShow_b__5_0(::KAKGMOJDGPH* b)
		{
			return ((::System::Int32(*)(::PVOID, ::KAKGMOJDGPH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKDAILYWIDGETCONTROLLER___C__ONSHOW_B__5_0_OFFSET))(this, b);
		}
	};
}
