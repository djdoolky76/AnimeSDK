#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFEGDMKNFCO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/UIStrategyGuidePageController_ESortScoreLevel.h"

class OMAEGAOCBAK;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18FDE720)
#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__CREATESORTER_B__39_0_OFFSET UNITYSDK_OFFSET(0x18FDE770)
#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18FDE760)
#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__GETTOPRECOMMENDPROPERTYID_B__129_1_OFFSET UNITYSDK_OFFSET(0x18FDE7F0)
#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__ONSKILLBTNCLICK_B__116_0_OFFSET UNITYSDK_OFFSET(0x18FDE7E0)
#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__REFRESHEVALUATELEVELICON_B__141_0_OFFSET UNITYSDK_OFFSET(0x18FDE800)
#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__REFRESHEVALUATELEVELICON_B__141_1_OFFSET UNITYSDK_OFFSET(0x18FDE810)
#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__REFRESHRECOMMENDRANDPROPERTYSTR_B__108_0_OFFSET UNITYSDK_OFFSET(0x18FDE780)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyGuidePageController___c_TypeDefinitionIndex = 48646;

	class UIStrategyGuidePageController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuidePageController___c_TypeDefinitionIndex)->GetStaticField(0x45030);
		}
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__141_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuidePageController___c_TypeDefinitionIndex)->GetStaticField(0x45038);
		}
		static ::System::Func_2<::System::Object*, ::IFEGDMKNFCO>** StaticGet___9__141_1()
		{
			return (::System::Func_2<::System::Object*, ::IFEGDMKNFCO>**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuidePageController___c_TypeDefinitionIndex)->GetStaticField(0x45040);
		}
		static ::System::Action** StaticGet___9__116_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuidePageController___c_TypeDefinitionIndex)->GetStaticField(0x45048);
		}
		static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__129_1()
		{
			return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuidePageController___c_TypeDefinitionIndex)->GetStaticField(0x45050);
		}
		static ::System::Func_2<::OMAEGAOCBAK*, ::System::Boolean>** StaticGet___9__39_0()
		{
			return (::System::Func_2<::OMAEGAOCBAK*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuidePageController___c_TypeDefinitionIndex)->GetStaticField(0x45058);
		}
		static ::System::Func_2<::System::Int32, ::System::String*>** StaticGet___9__108_0()
		{
			return (::System::Func_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuidePageController___c_TypeDefinitionIndex)->GetStaticField(0x45060);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _CreateSorter_b__39_0(::OMAEGAOCBAK* _)
		{
			return ((::System::Boolean(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__CREATESORTER_B__39_0_OFFSET))(this, _);
		}

		::System::String* _RefreshRecommendRandPropertyStr_b__108_0(::System::Int32 pid)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__REFRESHRECOMMENDRANDPROPERTYSTR_B__108_0_OFFSET))(this, pid);
		}

		::System::Void _OnSkillBtnClick_b__116_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__ONSKILLBTNCLICK_B__116_0_OFFSET))(this);
		}

		::System::Boolean _GetTopRecommendPropertyId_b__129_1(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__GETTOPRECOMMENDPROPERTYID_B__129_1_OFFSET))(this, id);
		}

		::System::Boolean _RefreshEvaluateLevelIcon_b__141_0(::MoleMole::UIStrategyGuidePageController_ESortScoreLevel item)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIStrategyGuidePageController_ESortScoreLevel))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__REFRESHEVALUATELEVELICON_B__141_0_OFFSET))(this, item);
		}

		::IFEGDMKNFCO _RefreshEvaluateLevelIcon_b__141_1(::MoleMole::UIStrategyGuidePageController_ESortScoreLevel item)
		{
			return ((::IFEGDMKNFCO(*)(::PVOID, ::MoleMole::UIStrategyGuidePageController_ESortScoreLevel))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__REFRESHEVALUATELEVELICON_B__141_1_OFFSET))(this, item);
		}
	};
}
