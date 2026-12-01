#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKMHGKIKI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIVRBOSSCARDWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x176CB290)
#define MOLEMOLE_UIVRBOSSCARDWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x176CB2D0)
#define MOLEMOLE_UIVRBOSSCARDWIDGETCONTROLLER___C__ONSCROLLITEMUPDATE_B__8_0_OFFSET UNITYSDK_OFFSET(0x176CB2E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIVRBossCardWidgetController___c_TypeDefinitionIndex = 65744;

	class UIVRBossCardWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIVRBossCardWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3F920);
		}
		static ::System::Func_2<::ECKKMHGKIKI, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32>>** StaticGet___9__8_0()
		{
			return (::System::Func_2<::ECKKMHGKIKI, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(UIVRBossCardWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3F928);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSCARDWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSCARDWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32> _OnScrollItemUpdate_b__8_0(::ECKKMHGKIKI item)
		{
			return ((::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32>(*)(::PVOID, ::ECKKMHGKIKI))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSCARDWIDGETCONTROLLER___C__ONSCROLLITEMUPDATE_B__8_0_OFFSET))(this, item);
		}
	};
}
