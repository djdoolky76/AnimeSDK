#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class CCLBFFNHPDB;
class KKHCMOIIOBJ;
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Predicate_1; }

#define MOLEMOLE_UIABYSSS2INLEVELMAPAREAWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C49A130)
#define MOLEMOLE_UIABYSSS2INLEVELMAPAREAWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C49A170)
#define MOLEMOLE_UIABYSSS2INLEVELMAPAREAWIDGETCONTROLLER___C__FILTERANDSORTCONFIGS_B__17_0_OFFSET UNITYSDK_OFFSET(0x1C49A180)
#define MOLEMOLE_UIABYSSS2INLEVELMAPAREAWIDGETCONTROLLER___C__PROCESSSPECIALLAYER_B__26_0_OFFSET UNITYSDK_OFFSET(0x1C49A1C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssS2InlevelMapAreaWidgetController___c_TypeDefinitionIndex = 43542;

	class UIAbyssS2InlevelMapAreaWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::KKHCMOIIOBJ*>** StaticGet___9__17_0()
		{
			return (::System::Comparison_1<::KKHCMOIIOBJ*>**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2InlevelMapAreaWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BC10);
		}
		static ::System::Predicate_1<::System::ValueTuple_2<::MoleMole::Vector2Int, ::CCLBFFNHPDB*>>** StaticGet___9__26_0()
		{
			return (::System::Predicate_1<::System::ValueTuple_2<::MoleMole::Vector2Int, ::CCLBFFNHPDB*>>**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2InlevelMapAreaWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BC18);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2InlevelMapAreaWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BC20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2INLEVELMAPAREAWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2INLEVELMAPAREAWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _FilterAndSortConfigs_b__17_0(::KKHCMOIIOBJ* l, ::KKHCMOIIOBJ* r)
		{
			return ((::System::Int32(*)(::PVOID, ::KKHCMOIIOBJ*, ::KKHCMOIIOBJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2INLEVELMAPAREAWIDGETCONTROLLER___C__FILTERANDSORTCONFIGS_B__17_0_OFFSET))(this, l, r);
		}

		::System::Boolean _ProcessSpecialLayer_b__26_0(::System::ValueTuple_2<::MoleMole::Vector2Int, ::CCLBFFNHPDB*> n)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::MoleMole::Vector2Int, ::CCLBFFNHPDB*>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2INLEVELMAPAREAWIDGETCONTROLLER___C__PROCESSSPECIALLAYER_B__26_0_OFFSET))(this, n);
		}
	};
}
