#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
class PNNJMMNECGP;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UISTRATEGYGUIDECOMBATGUIDEWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A208C00)
#define MOLEMOLE_UISTRATEGYGUIDECOMBATGUIDEWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A208C40)
#define MOLEMOLE_UISTRATEGYGUIDECOMBATGUIDEWIDGETCONTROLLER___C__INITSKILLDESCLIST_B__19_0_OFFSET UNITYSDK_OFFSET(0x1A208C50)
#define MOLEMOLE_UISTRATEGYGUIDECOMBATGUIDEWIDGETCONTROLLER___C__REFRESHVIDEO_B__23_0_OFFSET UNITYSDK_OFFSET(0x1A208CA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyGuideCombatGuideWidgetController___c_TypeDefinitionIndex = 78208;

	class UIStrategyGuideCombatGuideWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::LOGKGHOKKFF*>** StaticGet___9__23_0()
		{
			return (::System::Action_1<::LOGKGHOKKFF*>**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuideCombatGuideWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x49D00);
		}
		static ::System::Comparison_1<::PNNJMMNECGP*>** StaticGet___9__19_0()
		{
			return (::System::Comparison_1<::PNNJMMNECGP*>**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuideCombatGuideWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x49D08);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuideCombatGuideWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x49D10);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDECOMBATGUIDEWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDECOMBATGUIDEWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _InitSkillDescList_b__19_0(::PNNJMMNECGP* a, ::PNNJMMNECGP* b)
		{
			return ((::System::Int32(*)(::PVOID, ::PNNJMMNECGP*, ::PNNJMMNECGP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDECOMBATGUIDEWIDGETCONTROLLER___C__INITSKILLDESCLIST_B__19_0_OFFSET))(this, a, b);
		}

		::System::Void _RefreshVideo_b__23_0(::LOGKGHOKKFF* vp)
		{
			return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDECOMBATGUIDEWIDGETCONTROLLER___C__REFRESHVIDEO_B__23_0_OFFSET))(this, vp);
		}
	};
}
