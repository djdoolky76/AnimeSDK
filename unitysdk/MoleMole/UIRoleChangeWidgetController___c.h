#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGJLEMJFECB;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIROLECHANGEWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A1F40D0)
#define MOLEMOLE_UIROLECHANGEWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1F4110)
#define MOLEMOLE_UIROLECHANGEWIDGETCONTROLLER___C__INITVIEW_B__27_0_OFFSET UNITYSDK_OFFSET(0x1A1F4120)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleChangeWidgetController___c_TypeDefinitionIndex = 69127;

	class UIRoleChangeWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::MGJLEMJFECB*>** StaticGet___9__27_0()
		{
			return (::System::Comparison_1<::MGJLEMJFECB*>**)Il2CppClass::FromTypeDefinitionIndex(UIRoleChangeWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x47580);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRoleChangeWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x47588);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLECHANGEWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLECHANGEWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _InitView_b__27_0(::MGJLEMJFECB* a, ::MGJLEMJFECB* b)
		{
			return ((::System::Int32(*)(::PVOID, ::MGJLEMJFECB*, ::MGJLEMJFECB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLECHANGEWIDGETCONTROLLER___C__INITVIEW_B__27_0_OFFSET))(this, a, b);
		}
	};
}
