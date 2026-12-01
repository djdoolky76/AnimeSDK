#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
class PNNJMMNECGP;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C41E480)
#define MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C41E4C0)
#define MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__INITSKILLDESCLIST_B__49_0_OFFSET UNITYSDK_OFFSET(0x1C41E4D0)
#define MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__ONTUTORIALBTNCLICKED_B__66_2_OFFSET UNITYSDK_OFFSET(0x1C41E540)
#define MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__REFRESHPAGE_B__56_0_OFFSET UNITYSDK_OFFSET(0x1C41E520)

namespace MoleMole
{
	inline static constexpr unsigned int UIAllroundGeneralTutorialPopWindowController_LogicDelegate___c_TypeDefinitionIndex = 86636;

	class UIAllroundGeneralTutorialPopWindowController_LogicDelegate___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Int32, ::System::String*>** StaticGet___9__66_2()
		{
			return (::System::Func_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UIAllroundGeneralTutorialPopWindowController_LogicDelegate___c_TypeDefinitionIndex)->GetStaticField(0x4E2B0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIAllroundGeneralTutorialPopWindowController_LogicDelegate___c_TypeDefinitionIndex)->GetStaticField(0x4E2B8);
		}
		static ::System::Comparison_1<::PNNJMMNECGP*>** StaticGet___9__49_0()
		{
			return (::System::Comparison_1<::PNNJMMNECGP*>**)Il2CppClass::FromTypeDefinitionIndex(UIAllroundGeneralTutorialPopWindowController_LogicDelegate___c_TypeDefinitionIndex)->GetStaticField(0x4E2C0);
		}
		static ::System::Action_1<::LOGKGHOKKFF*>** StaticGet___9__56_0()
		{
			return (::System::Action_1<::LOGKGHOKKFF*>**)Il2CppClass::FromTypeDefinitionIndex(UIAllroundGeneralTutorialPopWindowController_LogicDelegate___c_TypeDefinitionIndex)->GetStaticField(0x4E2C8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _InitSkillDescList_b__49_0(::PNNJMMNECGP* a, ::PNNJMMNECGP* b)
		{
			return ((::System::Int32(*)(::PVOID, ::PNNJMMNECGP*, ::PNNJMMNECGP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__INITSKILLDESCLIST_B__49_0_OFFSET))(this, a, b);
		}

		::System::Void _RefreshPage_b__56_0(::LOGKGHOKKFF* vp)
		{
			return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__REFRESHPAGE_B__56_0_OFFSET))(this, vp);
		}

		::System::String* _OnTutorialBtnClicked_b__66_2(::System::Int32 _)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__ONTUTORIALBTNCLICKED_B__66_2_OFFSET))(this, _);
		}
	};
}
