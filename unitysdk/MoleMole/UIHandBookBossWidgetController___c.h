#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KAKGMOJDGPH;
class MOKGDMNEHLG;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_UIHANDBOOKBOSSWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C21CC60)
#define MOLEMOLE_UIHANDBOOKBOSSWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C21CCA0)
#define MOLEMOLE_UIHANDBOOKBOSSWIDGETCONTROLLER___C__ONSHOW_B__5_0_OFFSET UNITYSDK_OFFSET(0x1C21CFA0)
#define MOLEMOLE_UIHANDBOOKBOSSWIDGETCONTROLLER___C__ONUIINIT_B__3_2_OFFSET UNITYSDK_OFFSET(0x1C21CCB0)
#define MOLEMOLE_UIHANDBOOKBOSSWIDGETCONTROLLER___C__ONUIOPEN_B__4_0_OFFSET UNITYSDK_OFFSET(0x1C21CDD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookBossWidgetController___c_TypeDefinitionIndex = 78749;

	class UIHandBookBossWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookBossWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BF40);
		}
		static ::System::Func_2<::KAKGMOJDGPH*, ::System::Int32>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::KAKGMOJDGPH*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookBossWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BF48);
		}
		static ::UnityEngine::Events::UnityAction** StaticGet___9__3_2()
		{
			return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookBossWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BF50);
		}
		static ::System::Func_2<::MOKGDMNEHLG*, ::KAKGMOJDGPH*>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::MOKGDMNEHLG*, ::KAKGMOJDGPH*>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookBossWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BF58);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKBOSSWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKBOSSWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__3_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKBOSSWIDGETCONTROLLER___C__ONUIINIT_B__3_2_OFFSET))(this);
		}

		::KAKGMOJDGPH* _OnUIOpen_b__4_0(::MOKGDMNEHLG* template_)
		{
			return ((::KAKGMOJDGPH*(*)(::PVOID, ::MOKGDMNEHLG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKBOSSWIDGETCONTROLLER___C__ONUIOPEN_B__4_0_OFFSET))(this, template_);
		}

		::System::Int32 _OnShow_b__5_0(::KAKGMOJDGPH* b)
		{
			return ((::System::Int32(*)(::PVOID, ::KAKGMOJDGPH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKBOSSWIDGETCONTROLLER___C__ONSHOW_B__5_0_OFFSET))(this, b);
		}
	};
}
