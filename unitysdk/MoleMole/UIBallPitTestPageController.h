#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"

class HNGOHPHGPJP;
class IBEAJGADDIE;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_GETCONTROL_OFFSET UNITYSDK_OFFSET(0x186C69B0)
#define MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x186C69A0)
#define MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x186C6B10)
#define MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x186C6C90)
#define MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x186C6BA0)
#define MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x186C6BF0)
#define MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x186C6D10)
#define MOLEMOLE_UIBALLPITTESTPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x186C6D50)
#define MOLEMOLE_UIBALLPITTESTPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x186C6E40)
#define MOLEMOLE_UIBALLPITTESTPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x186C6E90)
#define MOLEMOLE_UIBALLPITTESTPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x186C6EA0)
#define MOLEMOLE_UIBALLPITTESTPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x186C6EB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallPitTestPageController_TypeDefinitionIndex = 80894;

	class UIBallPitTestPageController : public ::MoleMole::UIWindowController
	{
	public:
		::HNGOHPHGPJP* _view; // 0x318
		::IBEAJGADDIE* IFJDEBCGDBH; // 0x320
		::UnityEngine::RectTransform* JAHEAOCGLCO; // 0x328
		::UnityEngine::RectTransform* JJIPAHDKKHK; // 0x330
		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* HEOOJHEHDKA; // 0x338
		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* GNOLHINADAO; // 0x340
		::UnityEngine::RectTransform* DMGHGGJIECN; // 0x348
		::UnityEngine::UI::Text* FKGJKLMMPKP; // 0x350
		::UnityEngine::RectTransform* FMKNFKHIMBI; // 0x358

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLPITTESTPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::IBEAJGADDIE* GetControl()
		{
			return ((::IBEAJGADDIE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_GETCONTROL_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLPITTESTPAGECONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLPITTESTPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLPITTESTPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLPITTESTPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLPITTESTPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}
	};
}
