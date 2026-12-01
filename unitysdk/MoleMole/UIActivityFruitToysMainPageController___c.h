#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNELBGKDCEF;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIACTIVITYFRUITTOYSMAINPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CA3E600)
#define MOLEMOLE_UIACTIVITYFRUITTOYSMAINPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA3E640)
#define MOLEMOLE_UIACTIVITYFRUITTOYSMAINPAGECONTROLLER___C__TRYREADALL_B__24_0_OFFSET UNITYSDK_OFFSET(0x1CA3E650)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityFruitToysMainPageController___c_TypeDefinitionIndex = 48756;

	class UIActivityFruitToysMainPageController___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::JNELBGKDCEF*, ::System::Int32>** StaticGet___9__24_0()
		{
			return (::System::Func_2<::JNELBGKDCEF*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIActivityFruitToysMainPageController___c_TypeDefinitionIndex)->GetStaticField(0x55180);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIActivityFruitToysMainPageController___c_TypeDefinitionIndex)->GetStaticField(0x55188);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYFRUITTOYSMAINPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYFRUITTOYSMAINPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _TryReadAll_b__24_0(::JNELBGKDCEF* l)
		{
			return ((::System::Int32(*)(::PVOID, ::JNELBGKDCEF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYFRUITTOYSMAINPAGECONTROLLER___C__TRYREADALL_B__24_0_OFFSET))(this, l);
		}
	};
}
