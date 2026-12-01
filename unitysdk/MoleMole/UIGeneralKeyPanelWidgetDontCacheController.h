#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/UIGeneralKeyPanelWidgetController.h"

class NBINMBKLCKG;
namespace MoleMole { class UIControlReference; }
namespace System { class String; }

#define MOLEMOLE_UIGENERALKEYPANELWIDGETDONTCACHECONTROLLER_CAOGEABBFGF_OFFSET UNITYSDK_OFFSET(0x196C9940)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETDONTCACHECONTROLLER_GET_NEEDCACHE_OFFSET UNITYSDK_OFFSET(0x196C9040)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETDONTCACHECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x196C9050)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETDONTCACHECONTROLLER_SETINPUTLOGICEVENTFORCESHOW_OFFSET UNITYSDK_OFFSET(0x196C9150)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETDONTCACHECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x196CA0E0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETDONTCACHECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x196CA1A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralKeyPanelWidgetDontCacheController_TypeDefinitionIndex = 71352;

	class UIGeneralKeyPanelWidgetDontCacheController : public ::MoleMole::UIGeneralKeyPanelWidgetController
	{
	public:
		::NBINMBKLCKG* EINMIPBDJKH; // 0x3A0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETDONTCACHECONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_NeedCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETDONTCACHECONTROLLER_GET_NEEDCACHE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETDONTCACHECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void SetInputLogicEventForceShow(::MoleMole::InputLogicEventType logicEvent)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETDONTCACHECONTROLLER_SETINPUTLOGICEVENTFORCESHOW_OFFSET))(this, logicEvent);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETDONTCACHECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void CAOGEABBFGF(::System::String* KALKLEJDIHC, ::System::String* JOOMHJPGKOD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETDONTCACHECONTROLLER_CAOGEABBFGF_OFFSET))(this, KALKLEJDIHC, JOOMHJPGKOD);
		}
	};
}
