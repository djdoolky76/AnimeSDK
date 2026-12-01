#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIRABHudWidgetController.h"
#include "unitysdk/IJKGIPJJLLD.h"

class BOHEHKMAPEF;
class BOHEHKMAPEF_EFADBNKGBKN;
class JCDKDPFBJEG;
class JKKJLOKFDEH;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_BIAGIONMPFI_OFFSET UNITYSDK_OFFSET(0x17297250)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_GETBUFFTEMPLATEOBJECT_OFFSET UNITYSDK_OFFSET(0x17297E70)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_GETHPANIMATION_OFFSET UNITYSDK_OFFSET(0x17297ED0)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_GET_FOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0x17297D40)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ILOCBBNMHEK_OFFSET UNITYSDK_OFFSET(0x17297310)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x17297730)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ONSHOWELEMENTADVANTAGE_OFFSET UNITYSDK_OFFSET(0x17297DA0)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x17297870)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x172977C0)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x17297130)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x172976E0)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_REFRESHVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x17297920)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_TOGGLEDRAG_OFFSET UNITYSDK_OFFSET(0x17297C10)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x172978C0)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x17297F70)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_GETBUFFTEMPLATEOBJECT_OFFSET UNITYSDK_OFFSET(0x17297F90)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_GETHPANIMATION_OFFSET UNITYSDK_OFFSET(0x17298020)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_GET_FOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0x17297F80)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x172980B0)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_ONSHOWELEMENTADVANTAGE_OFFSET UNITYSDK_OFFSET(0x17298140)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x172981E0)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x172981F0)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x172982F0)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x17298300)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_REFRESHVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x17298310)
#define MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_TOGGLEDRAG_OFFSET UNITYSDK_OFFSET(0x172983E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABBossHudWidgetController_TypeDefinitionIndex = 87232;

	class UIRABBossHudWidgetController : public ::MoleMole::UIRABHudWidgetController
	{
	public:
		::BOHEHKMAPEF* _view; // 0x308
		::JKKJLOKFDEH* CLFCIFEKCGA; // 0x310
		::UnityEngine::Material* PLKADNAHMEM; // 0x318
		::UnityEngine::Material* OEAKJNGBHKA; // 0x320
		::UnityEngine::Material* AJCGMECIKOB; // 0x328

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void RefreshViewModel(::MoleMole::Battle::Entity* curEntity, ::UnityEngine::Canvas* root, ::IJKGIPJJLLD hudData)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Canvas*, ::IJKGIPJJLLD))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_REFRESHVIEWMODEL_OFFSET))(this, curEntity, root, hudData);
		}

		::System::Void ToggleDrag(::System::Boolean isDrag)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_TOGGLEDRAG_OFFSET))(this, isDrag);
		}

		::UnityEngine::Transform* get_FollowTarget()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_GET_FOLLOWTARGET_OFFSET))(this);
		}

		::System::Void OnShowElementAdvantage(::System::Boolean isUp, ::System::Boolean isDown)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ONSHOWELEMENTADVANTAGE_OFFSET))(this, isUp, isDown);
		}

		::UnityEngine::GameObject* GetBuffTemplateObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_GETBUFFTEMPLATEOBJECT_OFFSET))(this);
		}

		::JCDKDPFBJEG* GetHPAnimation()
		{
			return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_GETHPANIMATION_OFFSET))(this);
		}

		::UnityEngine::Transform* __base_get_FollowTarget()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_GET_FOLLOWTARGET_OFFSET))(this);
		}

		::UnityEngine::GameObject* __base_GetBuffTemplateObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_GETBUFFTEMPLATEOBJECT_OFFSET))(this);
		}

		::JCDKDPFBJEG* __base_GetHPAnimation()
		{
			return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_GETHPANIMATION_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnShowElementAdvantage(::System::Boolean P0, ::System::Boolean P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_ONSHOWELEMENTADVANTAGE_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void __base_RefreshViewModel(::MoleMole::Battle::Entity* P0, ::UnityEngine::Canvas* P1, ::IJKGIPJJLLD P2)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Canvas*, ::IJKGIPJJLLD))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_REFRESHVIEWMODEL_OFFSET))(this, P0, P1, P2);
		}

		::System::Void __base_ToggleDrag(::System::Boolean P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER___BASE_TOGGLEDRAG_OFFSET))(this, P0);
		}

		::System::Void ILOCBBNMHEK(::BOHEHKMAPEF_EFADBNKGBKN* OFBPAKBGPOJ, ::UnityEngine::Material*& NCPLBFOBCMD, ::UnityEngine::Material*& ECLOKMJNELB, ::UnityEngine::Material*& NMJMCEKECJN)
		{
			return ((::System::Void(*)(::PVOID, ::BOHEHKMAPEF_EFADBNKGBKN*, ::UnityEngine::Material*&, ::UnityEngine::Material*&, ::UnityEngine::Material*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_ILOCBBNMHEK_OFFSET))(this, OFBPAKBGPOJ, NCPLBFOBCMD, ECLOKMJNELB, NMJMCEKECJN);
		}

		::System::Void BIAGIONMPFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBOSSHUDWIDGETCONTROLLER_BIAGIONMPFI_OFFSET))(this);
		}
	};
}
