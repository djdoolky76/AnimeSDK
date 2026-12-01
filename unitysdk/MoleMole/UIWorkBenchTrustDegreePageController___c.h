#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HNBCFACMLBF;
class JCJMAJGJJHB;
namespace MoleMole { class UIWorkBenchTrustDegreePageController_PartnerCampTemplateData; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__BINDEVENT_BUTTON_B__11_1_OFFSET UNITYSDK_OFFSET(0x1A23A610)
#define MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__BUILDPARTNERDATA_B__20_0_OFFSET UNITYSDK_OFFSET(0x1A23A800)
#define MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A23A5C0)
#define MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A23A600)
#define MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__INITPARTNERCAMPDATA_B__16_0_OFFSET UNITYSDK_OFFSET(0x1A23A6D0)
#define MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__INITPARTNERCAMPDATA_B__16_1_OFFSET UNITYSDK_OFFSET(0x1A23A720)

namespace MoleMole
{
	inline static constexpr unsigned int UIWorkBenchTrustDegreePageController___c_TypeDefinitionIndex = 49939;

	class UIWorkBenchTrustDegreePageController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::JCJMAJGJJHB*>** StaticGet___9__20_0()
		{
			return (::System::Comparison_1<::JCJMAJGJJHB*>**)Il2CppClass::FromTypeDefinitionIndex(UIWorkBenchTrustDegreePageController___c_TypeDefinitionIndex)->GetStaticField(0x49D80);
		}
		static ::System::Func_2<::HNBCFACMLBF*, ::System::Object*>** StaticGet___9__16_1()
		{
			return (::System::Func_2<::HNBCFACMLBF*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIWorkBenchTrustDegreePageController___c_TypeDefinitionIndex)->GetStaticField(0x49D88);
		}
		static ::System::Action** StaticGet___9__11_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIWorkBenchTrustDegreePageController___c_TypeDefinitionIndex)->GetStaticField(0x49D90);
		}
		static ::System::Comparison_1<::HNBCFACMLBF*>** StaticGet___9__16_0()
		{
			return (::System::Comparison_1<::HNBCFACMLBF*>**)Il2CppClass::FromTypeDefinitionIndex(UIWorkBenchTrustDegreePageController___c_TypeDefinitionIndex)->GetStaticField(0x49D98);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIWorkBenchTrustDegreePageController___c_TypeDefinitionIndex)->GetStaticField(0x49DA0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _BindEvent_Button_b__11_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__BINDEVENT_BUTTON_B__11_1_OFFSET))(this);
		}

		::System::Int32 _InitPartnerCampData_b__16_0(::HNBCFACMLBF* a, ::HNBCFACMLBF* b)
		{
			return ((::System::Int32(*)(::PVOID, ::HNBCFACMLBF*, ::HNBCFACMLBF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__INITPARTNERCAMPDATA_B__16_0_OFFSET))(this, a, b);
		}

		::MoleMole::UIWorkBenchTrustDegreePageController_PartnerCampTemplateData* _InitPartnerCampData_b__16_1(::HNBCFACMLBF* template_)
		{
			return ((::MoleMole::UIWorkBenchTrustDegreePageController_PartnerCampTemplateData*(*)(::PVOID, ::HNBCFACMLBF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__INITPARTNERCAMPDATA_B__16_1_OFFSET))(this, template_);
		}

		::System::Int32 _BuildPartnerData_b__20_0(::JCJMAJGJJHB* a, ::JCJMAJGJJHB* b)
		{
			return ((::System::Int32(*)(::PVOID, ::JCJMAJGJJHB*, ::JCJMAJGJJHB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__BUILDPARTNERDATA_B__20_0_OFFSET))(this, a, b);
		}
	};
}
