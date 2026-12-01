#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIActivityDuelBaseCardContainerWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class CPJNAHBMNNG;
class EFHHMMMHKGB;
class LFKHCHPFLOL;
class MBLAONIOEMA;
namespace MoleMole { class UIControlReference; }
namespace MoleMole::ScaryNight { class UIScaryNightInLevelBaseCardDraggingWidgetController; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_ADDDRAGLISTENER_OFFSET UNITYSDK_OFFSET(0x1D30EDF0)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_AJLOAGCNMKO_OFFSET UNITYSDK_OFFSET(0x1D30F320)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_CFINOIJNKOE_OFFSET UNITYSDK_OFFSET(0x1D30F280)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_CLEARDRAGLISTENER_OFFSET UNITYSDK_OFFSET(0x1D30EB90)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_CLOSECARDWIDGET_OFFSET UNITYSDK_OFFSET(0x1D30E9B0)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_GET_TARGETCARDCOUNT_OFFSET UNITYSDK_OFFSET(0x1D30E540)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_GET__HOLDER_OFFSET UNITYSDK_OFFSET(0x1D30E4E0)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_GET__VIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1D30E940)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_IHBIIKPBMII_OFFSET UNITYSDK_OFFSET(0x1D30F3C0)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_NBFHCPPHPBK_OFFSET UNITYSDK_OFFSET(0x1D30F1E0)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1D30EAA0)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1D30EB40)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_OPENCARDWIDGET_OFFSET UNITYSDK_OFFSET(0x1D30E550)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D30F0A0)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1D30F130)
#define MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1D30F1D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityDuelDepotWidgetController_TypeDefinitionIndex = 71275;

	class UIActivityDuelDepotWidgetController : public ::MoleMole::UIActivityDuelBaseCardContainerWidgetController
	{
	public:
		::System::Action_2<::CPJNAHBMNNG*, ::UnityEngine::EventSystems::PointerEventData*>* EventCardBeginDrag; // 0x2D0
		::System::Action_3<::CPJNAHBMNNG*, ::UnityEngine::EventSystems::PointerEventData*, ::System::Boolean>* EventCardEndDrag; // 0x2D8
		::System::Action_2<::CPJNAHBMNNG*, ::UnityEngine::EventSystems::PointerEventData*>* EventCardDragReady; // 0x2E0
		::System::Action_2<::CPJNAHBMNNG*, ::UnityEngine::EventSystems::PointerEventData*>* EventCardDragCancelReady; // 0x2E8
		::System::Collections::Generic::List_1<::MoleMole::ScaryNight::UIScaryNightInLevelBaseCardDraggingWidgetController*>* MAIGGNHCCLF; // 0x2F0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::MBLAONIOEMA* get__holder()
		{
			return ((::MBLAONIOEMA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_GET__HOLDER_OFFSET))(this);
		}

		::System::Int32 get_TargetCardCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_GET_TARGETCARDCOUNT_OFFSET))(this);
		}

		::EFHHMMMHKGB* OpenCardWidget(::System::Int32 index)
		{
			return ((::EFHHMMMHKGB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_OPENCARDWIDGET_OFFSET))(this, index);
		}

		::System::Void CloseCardWidget(::EFHHMMMHKGB* card)
		{
			return ((::System::Void(*)(::PVOID, ::EFHHMMMHKGB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_CLOSECARDWIDGET_OFFSET))(this, card);
		}

		::LFKHCHPFLOL* get__viewModel()
		{
			return ((::LFKHCHPFLOL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_GET__VIEWMODEL_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void ClearDragListener()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_CLEARDRAGLISTENER_OFFSET))(this);
		}

		::System::Void AddDragListener(::MoleMole::ScaryNight::UIScaryNightInLevelBaseCardDraggingWidgetController* draggingCard)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScaryNight::UIScaryNightInLevelBaseCardDraggingWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_ADDDRAGLISTENER_OFFSET))(this, draggingCard);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void NBFHCPPHPBK(::CPJNAHBMNNG* KBOLAOHHOPB, ::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::CPJNAHBMNNG*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_NBFHCPPHPBK_OFFSET))(this, KBOLAOHHOPB, ALOJNMGCDDN);
		}

		::System::Void CFINOIJNKOE(::CPJNAHBMNNG* KBOLAOHHOPB, ::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::CPJNAHBMNNG*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_CFINOIJNKOE_OFFSET))(this, KBOLAOHHOPB, ALOJNMGCDDN);
		}

		::System::Void AJLOAGCNMKO(::CPJNAHBMNNG* KBOLAOHHOPB, ::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::CPJNAHBMNNG*, ::UnityEngine::EventSystems::PointerEventData*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_AJLOAGCNMKO_OFFSET))(this, KBOLAOHHOPB, ALOJNMGCDDN, PLLKPHJAIAN);
		}

		::System::Void IHBIIKPBMII(::CPJNAHBMNNG* KBOLAOHHOPB, ::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::CPJNAHBMNNG*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDUELDEPOTWIDGETCONTROLLER_IHBIIKPBMII_OFFSET))(this, KBOLAOHHOPB, ALOJNMGCDDN);
		}
	};
}
