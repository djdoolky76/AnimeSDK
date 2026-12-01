#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UISettingEnumWidgetController.h"
#include "unitysdk/NHIHEMHHFFO.h"

class BFMNJANHHJD;
class EBCLJGKEICM;
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralDynamicTipsPopWindowController; }
namespace MoleMole { class UIGeneralOptionDropDownBoxContext; }
namespace MoleMole { class UIGeneralPopUpHintWidgetController; }

#define MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_ELPJEDKHMFH_OFFSET UNITYSDK_OFFSET(0x1B285550)
#define MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_GETBUTTON_OFFSET UNITYSDK_OFFSET(0x1B284DD0)
#define MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_HJPJJIDDNAH_OFFSET UNITYSDK_OFFSET(0x1B284F90)
#define MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_IFPPOFBCCHB_OFFSET UNITYSDK_OFFSET(0x1B284900)
#define MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_KLBFPLHHGGA_OFFSET UNITYSDK_OFFSET(0x1B2855B0)
#define MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B2846D0)
#define MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B284730)
#define MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_REFRESHCONTEXT_OFFSET UNITYSDK_OFFSET(0x1B284E80)
#define MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_SETENABLE_OFFSET UNITYSDK_OFFSET(0x1B284E30)
#define MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B284EE0)
#define MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B284EF0)
#define MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B284F80)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralOptionDropDownBoxController_TypeDefinitionIndex = 89212;

	class UIGeneralOptionDropDownBoxController : public ::MoleMole::UISettingEnumWidgetController
	{
	public:
		::System::Boolean AJFEGCIIIFK; // 0x2F8
		::System::Byte _padding0[0x7];
		::BFMNJANHHJD* _view; // 0x300
		::MoleMole::UIGeneralOptionDropDownBoxContext* CKBOMHMGDEE; // 0x308
		::MoleMole::UIGeneralPopUpHintWidgetController* ILMNCPNOOAD; // 0x310
		::MoleMole::UIGeneralDynamicTipsPopWindowController* LOLDHGDCLHH; // 0x318
		::System::Int32 HFKNFFKPPGK; // 0x320
		::System::Byte _padding1[0x4];
		::Il2CppArray<::NHIHEMHHFFO>* MJEDIHEFFIG; // 0x328

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::EBCLJGKEICM* GetButton()
		{
			return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_GETBUTTON_OFFSET))(this);
		}

		::System::Void SetEnable(::System::Boolean enable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_SETENABLE_OFFSET))(this, enable);
		}

		::System::Void RefreshContext(::MoleMole::UIGeneralOptionDropDownBoxContext* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralOptionDropDownBoxContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_REFRESHCONTEXT_OFFSET))(this, context);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void HJPJJIDDNAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_HJPJJIDDNAH_OFFSET))(this);
		}

		::System::Void ELPJEDKHMFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_ELPJEDKHMFH_OFFSET))(this);
		}

		::System::Void KLBFPLHHGGA(::System::Int32 BIOCAHKFBAA, ::System::Boolean NKLIPHAPDFP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_KLBFPLHHGGA_OFFSET))(this, BIOCAHKFBAA, NKLIPHAPDFP);
		}

		::System::Void IFPPOFBCCHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTROLLER_IFPPOFBCCHB_OFFSET))(this);
		}
	};
}
