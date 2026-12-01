#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIMarcelNameWidgetController_Display.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ANBNOOBJMOD;
class DHCHNBMFHPD;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class EventArgs; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_BELAADJKHDC_OFFSET UNITYSDK_OFFSET(0x1A65B3F0)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_DABNGHLFFAD_OFFSET UNITYSDK_OFFSET(0x1A65CAA0)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_DCHJPNOMBIL_OFFSET UNITYSDK_OFFSET(0x1A65C5B0)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_EHAGJPOOHKK_OFFSET UNITYSDK_OFFSET(0x1A65CD20)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_FIXPOSITION_OFFSET UNITYSDK_OFFSET(0x1A65BB70)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_HIDETEAMGOOD_OFFSET UNITYSDK_OFFSET(0x1A65ACE0)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_IGCMKAKHAMA_OFFSET UNITYSDK_OFFSET(0x1A65B5E0)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_NHPJIOOCCOK_OFFSET UNITYSDK_OFFSET(0x1A65BF90)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A65C290)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A65C320)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A65AED0)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_SHOWNAME_OFFSET UNITYSDK_OFFSET(0x1A65AC60)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A65C3A0)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A65C400)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A65C490)
#define MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A65C520)

namespace MoleMole
{
	inline static constexpr unsigned int UIMarcelNameWidgetController_TypeDefinitionIndex = 64713;

	class UIMarcelNameWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::DHCHNBMFHPD* _view; // 0x2B8
		::UnityEngine::RectTransform* JPFJNFPFNOA; // 0x2C0
		::UnityEngine::RectTransform* ALNNOPDEECE; // 0x2C8
		::UnityEngine::Transform* GFMELMBLCCE; // 0x2D0
		::UnityEngine::Vector2 PPHHNBNKMOA; // 0x2D8
		::MoleMole::UIMarcelNameWidgetController_Display PJHBGADIJMN; // 0x2E0
		::System::UInt32 EOEHGAPMLCP; // 0x2E4
		::ANBNOOBJMOD* HIFGANIJMMK; // 0x2E8
		::Foundation::Coroutine::CoroutineHandle NBNHLCMMDEH; // 0x2F0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void ShowName(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_SHOWNAME_OFFSET))(this, value);
		}

		::System::Void HideTeamGood()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_HIDETEAMGOOD_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Boolean FixPosition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_FIXPOSITION_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void DCHJPNOMBIL(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_DCHJPNOMBIL_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void BELAADJKHDC(::System::UInt32 CJDHHKACOIJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_BELAADJKHDC_OFFSET))(this, CJDHHKACOIJ);
		}

		::System::Void IGCMKAKHAMA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_IGCMKAKHAMA_OFFSET))(this);
		}

		::System::Void NHPJIOOCCOK(::UnityEngine::Vector3 NIDIPFPEPPK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_NHPJIOOCCOK_OFFSET))(this, NIDIPFPEPPK);
		}

		::System::Void DABNGHLFFAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_DABNGHLFFAD_OFFSET))(this);
		}

		::System::Void EHAGJPOOHKK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMARCELNAMEWIDGETCONTROLLER_EHAGJPOOHKK_OFFSET))(this);
		}
	};
}
