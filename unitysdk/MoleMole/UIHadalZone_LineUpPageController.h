#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"

class EPLCEHENCID;
class GJCPMJKKJEC;
class MHPMMOIEKJJ;
class NGOKKEICPJF;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIHadalLineUp_LayerClipWidgetController; }
namespace MoleMole { class UIHadalZone_LineUpPageController_ZoneLineUpInfoContext; }
namespace MoleMole { class UIWidgetController; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_ABEDGDIEFPG_OFFSET UNITYSDK_OFFSET(0x19B17040)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_ENAAOMFCDCO_OFFSET UNITYSDK_OFFSET(0x19B18380)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_FFGIEDHHOLF_OFFSET UNITYSDK_OFFSET(0x19B18290)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x19B16770)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_GHHNPBPACKN_OFFSET UNITYSDK_OFFSET(0x19B17AB0)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_KNBICPGBFCL_OFFSET UNITYSDK_OFFSET(0x19B17EE0)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_LCPJKADDLND_OFFSET UNITYSDK_OFFSET(0x19B17DF0)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_LFDADDIBAIF_OFFSET UNITYSDK_OFFSET(0x19B16D60)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_LGLEOFHHPEM_OFFSET UNITYSDK_OFFSET(0x19B18510)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_LLMODJPOBGO_OFFSET UNITYSDK_OFFSET(0x19B16F50)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x19B16780)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x19B177C0)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19B16810)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x19B16860)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_OOFPFLBPJME_OFFSET UNITYSDK_OFFSET(0x19B17CC0)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_PANHKMEEGJN_OFFSET UNITYSDK_OFFSET(0x19B18520)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_PDPGLMFHEAP_OFFSET UNITYSDK_OFFSET(0x19B18470)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19B17830)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x19B17970)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x19B17A00)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19B17A10)
#define MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x19B17A20)

namespace MoleMole
{
	inline static constexpr unsigned int UIHadalZone_LineUpPageController_TypeDefinitionIndex = 56199;

	class UIHadalZone_LineUpPageController : public ::MoleMole::UIWindowController
	{
	public:
		::NGOKKEICPJF* _view; // 0x318
		::MoleMole::UIHadalZone_LineUpPageController_ZoneLineUpInfoContext* ONOELCBFPEB; // 0x320
		::MHPMMOIEKJJ* CGFNMLDEIEN; // 0x328
		::System::Collections::Generic::List_1<::MoleMole::UIWidgetController*>* CMHDKFLLDGF; // 0x330
		::System::Collections::Generic::List_1<::MoleMole::UIWidgetController*>* MCAADFGDBDK; // 0x338
		::MoleMole::UIHadalLineUp_LayerClipWidgetController* LODICFCKGFA; // 0x340
		::System::Collections::Generic::List_1<::MoleMole::UIHadalLineUp_LayerClipWidgetController*>* POOBIIBJGBF; // 0x348
		::System::Collections::Generic::List_1<::GJCPMJKKJEC*>* KCHMCENANJD; // 0x350
		::EPLCEHENCID* ADONDNKFJEJ; // 0x358
		::System::Int32 POHLEPNGMJI; // 0x360

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void GHHNPBPACKN(::System::Collections::Generic::List_1<::MoleMole::UIWidgetController*>* CPIHHHJIFIB, ::System::Action* JPHOHPOBAHE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::UIWidgetController*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_GHHNPBPACKN_OFFSET))(this, CPIHHHJIFIB, JPHOHPOBAHE);
		}

		::System::Void OOFPFLBPJME()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_OOFPFLBPJME_OFFSET))(this);
		}

		::System::Void ABEDGDIEFPG(::System::Int32 JBBBJHEDGJC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_ABEDGDIEFPG_OFFSET))(this, JBBBJHEDGJC);
		}

		::System::Void LCPJKADDLND(::MoleMole::Level::RatingType EDLHIBBHHIK, ::GJCPMJKKJEC* OGICHFFOCFC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Level::RatingType, ::GJCPMJKKJEC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_LCPJKADDLND_OFFSET))(this, EDLHIBBHHIK, OGICHFFOCFC);
		}

		::System::Void KNBICPGBFCL(::MoleMole::UIHadalLineUp_LayerClipWidgetController* FMEJGAHPNPM)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIHadalLineUp_LayerClipWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_KNBICPGBFCL_OFFSET))(this, FMEJGAHPNPM);
		}

		::System::Void ENAAOMFCDCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_ENAAOMFCDCO_OFFSET))(this);
		}

		::System::Void PDPGLMFHEAP(::System::EventArgs* MIEGNJFBCIO)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_PDPGLMFHEAP_OFFSET))(this, MIEGNJFBCIO);
		}

		::System::Void LFDADDIBAIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_LFDADDIBAIF_OFFSET))(this);
		}

		::System::Void LGLEOFHHPEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_LGLEOFHHPEM_OFFSET))(this);
		}

		::System::Void LLMODJPOBGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_LLMODJPOBGO_OFFSET))(this);
		}

		::MoleMole::ScrollViewItemWidgetController* PANHKMEEGJN(::System::Func_1<::MoleMole::UIControlReference*>* IIAKLKCBGPD)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_PANHKMEEGJN_OFFSET))(this, IIAKLKCBGPD);
		}

		::System::Void FFGIEDHHOLF(::System::Int32 JBBBJHEDGJC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_LINEUPPAGECONTROLLER_FFGIEDHHOLF_OFFSET))(this, JBBBJHEDGJC);
		}
	};
}
