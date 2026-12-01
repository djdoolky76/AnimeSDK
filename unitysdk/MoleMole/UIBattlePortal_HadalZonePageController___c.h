#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJCPMJKKJEC;
namespace System { class Action; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIBATTLEPORTAL_HADALZONEPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B349920)
#define MOLEMOLE_UIBATTLEPORTAL_HADALZONEPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B349960)
#define MOLEMOLE_UIBATTLEPORTAL_HADALZONEPAGECONTROLLER___C__ONUIINIT_B__4_1_OFFSET UNITYSDK_OFFSET(0x1B349970)
#define MOLEMOLE_UIBATTLEPORTAL_HADALZONEPAGECONTROLLER___C___FETCHTYPEDZONES_B__11_0_OFFSET UNITYSDK_OFFSET(0x1B349A00)
#define MOLEMOLE_UIBATTLEPORTAL_HADALZONEPAGECONTROLLER___C___FETCHTYPEDZONES_B__11_1_OFFSET UNITYSDK_OFFSET(0x1B349A50)

namespace MoleMole
{
	inline static constexpr unsigned int UIBattlePortal_HadalZonePageController___c_TypeDefinitionIndex = 50510;

	class UIBattlePortal_HadalZonePageController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIBattlePortal_HadalZonePageController___c_TypeDefinitionIndex)->GetStaticField(0x37450);
		}
		static ::System::Comparison_1<::GJCPMJKKJEC*>** StaticGet___9__11_1()
		{
			return (::System::Comparison_1<::GJCPMJKKJEC*>**)Il2CppClass::FromTypeDefinitionIndex(UIBattlePortal_HadalZonePageController___c_TypeDefinitionIndex)->GetStaticField(0x37458);
		}
		static ::System::Action** StaticGet___9__4_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIBattlePortal_HadalZonePageController___c_TypeDefinitionIndex)->GetStaticField(0x37460);
		}
		static ::System::Comparison_1<::GJCPMJKKJEC*>** StaticGet___9__11_0()
		{
			return (::System::Comparison_1<::GJCPMJKKJEC*>**)Il2CppClass::FromTypeDefinitionIndex(UIBattlePortal_HadalZonePageController___c_TypeDefinitionIndex)->GetStaticField(0x37468);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBATTLEPORTAL_HADALZONEPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBATTLEPORTAL_HADALZONEPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__4_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBATTLEPORTAL_HADALZONEPAGECONTROLLER___C__ONUIINIT_B__4_1_OFFSET))(this);
		}

		::System::Int32 __FetchTypedZones_b__11_0(::GJCPMJKKJEC* l, ::GJCPMJKKJEC* r)
		{
			return ((::System::Int32(*)(::PVOID, ::GJCPMJKKJEC*, ::GJCPMJKKJEC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBATTLEPORTAL_HADALZONEPAGECONTROLLER___C___FETCHTYPEDZONES_B__11_0_OFFSET))(this, l, r);
		}

		::System::Int32 __FetchTypedZones_b__11_1(::GJCPMJKKJEC* l, ::GJCPMJKKJEC* r)
		{
			return ((::System::Int32(*)(::PVOID, ::GJCPMJKKJEC*, ::GJCPMJKKJEC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBATTLEPORTAL_HADALZONEPAGECONTROLLER___C___FETCHTYPEDZONES_B__11_1_OFFSET))(this, l, r);
		}
	};
}
