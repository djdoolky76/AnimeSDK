#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJOIEHBAFAG.h"
#include "unitysdk/MoleMole/UIBuddyBagDragWidgetController_DragState.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BNCAPOONMGK;
class KABKNGMGEMN;
namespace MoleMole { class MonoDragUIObject; }
namespace MoleMole { class UIBuddyDIYComponentWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace System { class EventArgs; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ABIIPHIDAPM_OFFSET UNITYSDK_OFFSET(0x1BE38E90)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ACKPNNLPDHB_OFFSET UNITYSDK_OFFSET(0x1BE38BD0)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_BCDFLNNEIII_OFFSET UNITYSDK_OFFSET(0x1BE37FF0)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_BPHHPFNLAFJ_OFFSET UNITYSDK_OFFSET(0x1BE38970)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_CHMIIDKBEHE_OFFSET UNITYSDK_OFFSET(0x1BE38490)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ENABLEDRAG_OFFSET UNITYSDK_OFFSET(0x1BE37DD0)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_FHIECBMBMNO_OFFSET UNITYSDK_OFFSET(0x1BE376D0)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_FMANKLGLEGM_OFFSET UNITYSDK_OFFSET(0x1BE39A40)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_LIAANOMMPJO_OFFSET UNITYSDK_OFFSET(0x1BE39680)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_MGJBFJBPFPA_OFFSET UNITYSDK_OFFSET(0x1BE38920)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_NDOIIJCFLMH_OFFSET UNITYSDK_OFFSET(0x1BE395D0)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_OCNOOEFDHBF_OFFSET UNITYSDK_OFFSET(0x1BE388A0)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1BE37A90)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ONDRAGSTART_OFFSET UNITYSDK_OFFSET(0x1BE380B0)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1BE37B20)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BE37330)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BE37920)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_PPENOFEIMHJ_OFFSET UNITYSDK_OFFSET(0x1BE38C50)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE381F0)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1BE38250)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1BE382E0)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BE38370)
#define MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BE38400)

namespace MoleMole
{
	inline static constexpr unsigned int UIBuddyBagDragWidgetController_TypeDefinitionIndex = 75807;

	class UIBuddyBagDragWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::BNCAPOONMGK* _view; // 0x2B8
		::MoleMole::UIBuddyBagDragWidgetController_DragState OFPBJMIAGND; // 0x2C0
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* JPKBMCPCOJG; // 0x2C8
		::UnityEngine::Transform* JACPFJENALJ; // 0x2D0
		::MoleMole::UIItemIconBtnWidgetController* KBNECEEOMFB; // 0x2D8
		::MoleMole::MonoDragUIObject* NFCLGHODCIF; // 0x2E0
		::System::Boolean KLJJKPCDJJH; // 0x2E8
		::System::Byte _padding1[0x7];
		::MoleMole::UIBuddyDIYComponentWidgetController* FIJIIOKHCOD; // 0x2F0
		::KABKNGMGEMN* HJHAOMELCAG; // 0x2F8
		::KJOIEHBAFAG JGIKGCOAEND; // 0x300

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void EnableDrag(::System::Boolean enable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ENABLEDRAG_OFFSET))(this, enable);
		}

		::System::Void OnDragStart(::MoleMole::MonoDragUIObject* callbackObj, ::UnityEngine::EventSystems::PointerEventData* data)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ONDRAGSTART_OFFSET))(this, callbackObj, data);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void FHIECBMBMNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_FHIECBMBMNO_OFFSET))(this);
		}

		::System::Void CHMIIDKBEHE(::System::EventArgs* HICIJLFGCNL)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_CHMIIDKBEHE_OFFSET))(this, HICIJLFGCNL);
		}

		::UnityEngine::Vector2 OCNOOEFDHBF()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_OCNOOEFDHBF_OFFSET))(this);
		}

		::System::Void BCDFLNNEIII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_BCDFLNNEIII_OFFSET))(this);
		}

		::System::Void MGJBFJBPFPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_MGJBFJBPFPA_OFFSET))(this);
		}

		::System::Void BPHHPFNLAFJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_BPHHPFNLAFJ_OFFSET))(this);
		}

		::System::Boolean ACKPNNLPDHB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ACKPNNLPDHB_OFFSET))(this);
		}

		::System::Void PPENOFEIMHJ(::UnityEngine::Vector2 IPNPMONADKJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_PPENOFEIMHJ_OFFSET))(this, IPNPMONADKJ);
		}

		::System::Void ABIIPHIDAPM(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_ABIIPHIDAPM_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void FMANKLGLEGM(::MoleMole::MonoDragUIObject* OFDMGINKNNK, ::UnityEngine::EventSystems::PointerEventData* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_FMANKLGLEGM_OFFSET))(this, OFDMGINKNNK, PHHDCIKMJBO);
		}

		::System::Void LIAANOMMPJO(::MoleMole::MonoDragUIObject* OFDMGINKNNK, ::UnityEngine::EventSystems::PointerEventData* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_LIAANOMMPJO_OFFSET))(this, OFDMGINKNNK, PHHDCIKMJBO);
		}

		::System::Boolean NDOIIJCFLMH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUDDYBAGDRAGWIDGETCONTROLLER_NDOIIJCFLMH_OFFSET))(this);
		}
	};
}
