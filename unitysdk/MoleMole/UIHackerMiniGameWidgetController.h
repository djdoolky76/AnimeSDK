#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class JEPOBOCBIIC;
class NNMJMEMLGHK;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_FKEGCNJJIED_OFFSET UNITYSDK_OFFSET(0x1C0A4E30)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_GET_POINTLIST_OFFSET UNITYSDK_OFFSET(0x1C0A44D0)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_IIKBNMNFHPF_OFFSET UNITYSDK_OFFSET(0x1C0A5200)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_NHMJEPLJBLB_OFFSET UNITYSDK_OFFSET(0x1C0A5230)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C0A4A60)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C0A4AF0)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C0A44F0)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C0A49F0)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_PBEFPOEAHEK_OFFSET UNITYSDK_OFFSET(0x1C0A5290)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_PLAYFINISHANIM_OFFSET UNITYSDK_OFFSET(0x1C0A4EE0)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_SETPROGRESS_OFFSET UNITYSDK_OFFSET(0x1C0A48D0)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_UPDATESTARDISPLAY_OFFSET UNITYSDK_OFFSET(0x1C0A4B70)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C0A4F60)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C0A4FC0)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C0A5050)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C0A50E0)
#define MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C0A5170)

namespace MoleMole
{
	inline static constexpr unsigned int UIHackerMiniGameWidgetController_TypeDefinitionIndex = 39863;

	class UIHackerMiniGameWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::JEPOBOCBIIC* _view; // 0x2B8
		::NNMJMEMLGHK* EFNINCMKMIM; // 0x2C0
		::UnityEngine::AnimationCurve* pointsFinishCurve; // 0x2C8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_PointList()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_GET_POINTLIST_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void SetProgress(::System::Boolean show, ::System::Int32 curProgress, ::System::Int32 totalProgress)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_SETPROGRESS_OFFSET))(this, show, curProgress, totalProgress);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void UpdateStarDisplay(::System::Int32 curStar, ::System::Int32 starMax)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_UPDATESTARDISPLAY_OFFSET))(this, curStar, starMax);
		}

		::System::Void PlayFinishAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_PLAYFINISHANIM_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::String* FKEGCNJJIED(::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_FKEGCNJJIED_OFFSET))(this, OBJKBCHDNNO);
		}

		::System::Void IIKBNMNFHPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_IIKBNMNFHPF_OFFSET))(this);
		}

		::System::Void NHMJEPLJBLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_NHMJEPLJBLB_OFFSET))(this);
		}

		::System::Void PBEFPOEAHEK(::System::Boolean NLEEJIJNPBE, ::System::Int32 OOFOCBNMLHG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEWIDGETCONTROLLER_PBEFPOEAHEK_OFFSET))(this, NLEEJIJNPBE, OOFOCBNMLHG);
		}
	};
}
