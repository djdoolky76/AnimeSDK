#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBBEBGMNMIK;
class NOLDMAEIBKF;
namespace MoleMole { class UIRABGachaItemRowWidgetController_Data; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIRABGACHAROWWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18FA5780)
#define MOLEMOLE_UIRABGACHAROWWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18FA57C0)
#define MOLEMOLE_UIRABGACHAROWWIDGETCONTROLLER___C__ONPULLSUCCESSSHOWREWARD_B__19_0_OFFSET UNITYSDK_OFFSET(0x18FA57D0)
#define MOLEMOLE_UIRABGACHAROWWIDGETCONTROLLER___C__SHOWPOOLDATA_B__23_0_OFFSET UNITYSDK_OFFSET(0x18FA5830)
#define MOLEMOLE_UIRABGACHAROWWIDGETCONTROLLER___C__SHOWPOOLDATA_B__23_1_OFFSET UNITYSDK_OFFSET(0x18FA58A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABGachaRowWidgetController___c_TypeDefinitionIndex = 76510;

	class UIRABGachaRowWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::FBBEBGMNMIK*, ::System::Object*>** StaticGet___9__23_0()
		{
			return (::System::Func_2<::FBBEBGMNMIK*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIRABGachaRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x44EC0);
		}
		static ::System::Func_2<::NOLDMAEIBKF*, ::System::Int32>** StaticGet___9__19_0()
		{
			return (::System::Func_2<::NOLDMAEIBKF*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRABGachaRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x44EC8);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRABGachaRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x44ED0);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__23_1()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIRABGachaRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x44ED8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAROWWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAROWWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _OnPullSuccessShowReward_b__19_0(::NOLDMAEIBKF* item)
		{
			return ((::System::Int32(*)(::PVOID, ::NOLDMAEIBKF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAROWWIDGETCONTROLLER___C__ONPULLSUCCESSSHOWREWARD_B__19_0_OFFSET))(this, item);
		}

		::MoleMole::UIRABGachaItemRowWidgetController_Data* _ShowPoolData_b__23_0(::FBBEBGMNMIK* pool)
		{
			return ((::MoleMole::UIRABGachaItemRowWidgetController_Data*(*)(::PVOID, ::FBBEBGMNMIK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAROWWIDGETCONTROLLER___C__SHOWPOOLDATA_B__23_0_OFFSET))(this, pool);
		}

		::System::Int32 _ShowPoolData_b__23_1(::MoleMole::UIRABGachaItemRowWidgetController_Data* x, ::MoleMole::UIRABGachaItemRowWidgetController_Data* y)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::UIRABGachaItemRowWidgetController_Data*, ::MoleMole::UIRABGachaItemRowWidgetController_Data*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABGACHAROWWIDGETCONTROLLER___C__SHOWPOOLDATA_B__23_1_OFFSET))(this, x, y);
		}
	};
}
