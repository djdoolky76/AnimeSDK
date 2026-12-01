#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMMHOCFBJEN.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class GBKHCPAMIPK;
class NIEDLBMBCBN;
class PLHDDFJPBFN;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_AMPHBJKNEFI_OFFSET UNITYSDK_OFFSET(0x1729B270)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_FJMIIDNPDAB_OFFSET UNITYSDK_OFFSET(0x1729A350)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1729AC30)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_MMIOHNINGHD_OFFSET UNITYSDK_OFFSET(0x1729B1F0)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1729AB20)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1729AA80)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1729A9D0)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1729ABB0)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1729A030)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1729A120)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1729ADA0)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1729AE80)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1729AF10)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1729AFA0)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1729B040)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1729B0D0)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1729B160)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABDataStatWidgetController_TypeDefinitionIndex = 65308;

	class UIRABDataStatWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::NIEDLBMBCBN* _view; // 0x2B8
		::PLHDDFJPBFN* BEKENFBFKLJ; // 0x2C0
		::System::Collections::Generic::List_1<::GBKHCPAMIPK*>* FFFKAIPJMIA; // 0x2C8
		::BMMHOCFBJEN MGCBIEEHLMC; // 0x2D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_ONHIDE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___BASE_ONHIDE_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::MoleMole::ScrollViewItemWidgetController* MMIOHNINGHD(::System::Func_1<::MoleMole::UIControlReference*>* IIAKLKCBGPD)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_MMIOHNINGHD_OFFSET))(this, IIAKLKCBGPD);
		}

		::System::Collections::Generic::List_1<::GBKHCPAMIPK*>* FJMIIDNPDAB()
		{
			return ((::System::Collections::Generic::List_1<::GBKHCPAMIPK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_FJMIIDNPDAB_OFFSET))(this);
		}

		::System::Void AMPHBJKNEFI(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER_AMPHBJKNEFI_OFFSET))(this, BIOCAHKFBAA);
		}
	};
}
