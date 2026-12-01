#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNPFKLJCGLK;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIACTIVITYTEMPLECOMPWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B31A250)
#define MOLEMOLE_UIACTIVITYTEMPLECOMPWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B31A290)
#define MOLEMOLE_UIACTIVITYTEMPLECOMPWIDGETCONTROLLER___C__REFRESHTEMPLEINFO_B__6_0_OFFSET UNITYSDK_OFFSET(0x1B31A2A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityTempleCompWidgetController___c_TypeDefinitionIndex = 53600;

	class UIActivityTempleCompWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIActivityTempleCompWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x37310);
		}
		static ::System::Func_2<::BNPFKLJCGLK*, ::System::Boolean>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::BNPFKLJCGLK*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIActivityTempleCompWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x37318);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTEMPLECOMPWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTEMPLECOMPWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshTempleInfo_b__6_0(::BNPFKLJCGLK* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::BNPFKLJCGLK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTEMPLECOMPWIDGETCONTROLLER___C__REFRESHTEMPLEINFO_B__6_0_OFFSET))(this, x);
		}
	};
}
