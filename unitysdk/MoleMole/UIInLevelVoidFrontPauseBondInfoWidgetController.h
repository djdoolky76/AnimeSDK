#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

class BDANCELFMFN;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_KEPMBJNMFHF_OFFSET UNITYSDK_OFFSET(0x1A2F2520)
#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_KGPBCNBEDOD_OFFSET UNITYSDK_OFFSET(0x1A2F1670)
#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_LBFIBEHKBPL_OFFSET UNITYSDK_OFFSET(0x1A2F1750)
#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_NCPPGNEGKIO_OFFSET UNITYSDK_OFFSET(0x1A2F2510)
#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A2EFC20)
#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A2F0A30)
#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A2EFB50)
#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A2EFBB0)
#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0x1A2F0B00)
#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2F1FE0)
#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A2F22D0)
#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A2F2360)
#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A2F23F0)
#define MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A2F2480)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelVoidFrontPauseBondInfoWidgetController_TypeDefinitionIndex = 55844;

	class UIInLevelVoidFrontPauseBondInfoWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::BDANCELFMFN* _view; // 0x2B8
		::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* CJICPCALKKI; // 0x2C0
		::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* ENMHEHANBAC; // 0x2C8
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* CJIJOLAKFAH; // 0x2D0
		::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* HCAOMAMPDED; // 0x2D8
		::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* EOHGIAOAKLH; // 0x2E0
		::System::Collections::Generic::List_1<::UnityEngine::Color>* EKBGCKDBNCC; // 0x2E8
		::System::Collections::Generic::List_1<::UnityEngine::UI::Image*>* KJFFAOKALKE; // 0x2F0
		::System::Int32 BFNKGNOIJAI; // 0x2F8
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* OOJNNKEEIJB; // 0x300
		::System::Int32 ANFMJMNIMGE; // 0x308
		::System::Boolean BIGGEJNLOHE; // 0x30C
		::System::Boolean GIEKCMAICGI; // 0x30D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void Refresh(::System::Int32 bondID, ::System::Int32 activeAvatarCount, ::System::Span_1_9011FAD97750D224<::System::Int32> bondEffects)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Span_1_9011FAD97750D224<::System::Int32>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_REFRESH_OFFSET))(this, bondID, activeAvatarCount, bondEffects);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void NCPPGNEGKIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_NCPPGNEGKIO_OFFSET))(this);
		}

		::System::Void KEPMBJNMFHF(::System::Boolean MDIDIAOPKEI, ::System::Boolean KFCMIHLANGL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_KEPMBJNMFHF_OFFSET))(this, MDIDIAOPKEI, KFCMIHLANGL);
		}

		::System::Void KGPBCNBEDOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_KGPBCNBEDOD_OFFSET))(this);
		}

		::System::Void LBFIBEHKBPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTPAUSEBONDINFOWIDGETCONTROLLER_LBFIBEHKBPL_OFFSET))(this);
		}
	};
}
