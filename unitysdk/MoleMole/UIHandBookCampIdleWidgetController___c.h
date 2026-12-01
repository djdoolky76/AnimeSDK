#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIHANDBOOKCAMPIDLEWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B19ED0)
#define MOLEMOLE_UIHANDBOOKCAMPIDLEWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19B19F10)
#define MOLEMOLE_UIHANDBOOKCAMPIDLEWIDGETCONTROLLER___C__ONUIINIT_B__2_2_OFFSET UNITYSDK_OFFSET(0x19B19F20)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookCampIdleWidgetController___c_TypeDefinitionIndex = 88115;

	class UIHandBookCampIdleWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookCampIdleWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x420E0);
		}
		static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__2_2()
		{
			return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookCampIdleWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x420E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKCAMPIDLEWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKCAMPIDLEWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _OnUIInit_b__2_2(::System::Int32 i)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKCAMPIDLEWIDGETCONTROLLER___C__ONUIINIT_B__2_2_OFFSET))(this, i);
		}
	};
}
