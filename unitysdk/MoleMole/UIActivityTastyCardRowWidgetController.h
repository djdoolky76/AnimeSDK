#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class EBCLJGKEICM;
class EEOPKEPDAOJ;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1C367020)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_BINDCLICK_OFFSET UNITYSDK_OFFSET(0x1C3673A0)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_GET_BUTTON_OFFSET UNITYSDK_OFFSET(0x1C366F50)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_HMMONBPNLCH_OFFSET UNITYSDK_OFFSET(0x1C3678C0)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1C367090)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1C367130)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_PAUSE_OFFSET UNITYSDK_OFFSET(0x1C3675C0)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_PLAYINLOOP_OFFSET UNITYSDK_OFFSET(0x1C3674A0)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_SETNEXT_OFFSET UNITYSDK_OFFSET(0x1C367450)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_SETUP_OFFSET UNITYSDK_OFFSET(0x1C3672F0)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_STOP_OFFSET UNITYSDK_OFFSET(0x1C367670)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C367720)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1C367780)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1C367820)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityTastyCardRowWidgetController_TypeDefinitionIndex = 72596;

	class UIActivityTastyCardRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::MoleMole::UIActivityTastyCardRowWidgetController* IMJJIGLFCJD; // 0x2B8
		::System::Boolean OBPEIMJHFIM; // 0x2C0
		::System::Byte _padding0[0x3];
		::System::Int32 DFNLPFBOODJ; // 0x2C4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::EBCLJGKEICM* get_Button()
		{
			return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_GET_BUTTON_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void Setup(::System::Boolean playVideo, ::System::String* videoName)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_SETUP_OFFSET))(this, playVideo, videoName);
		}

		::System::Void BindClick(::System::Action* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_BINDCLICK_OFFSET))(this, onClick);
		}

		::System::Void SetNext(::MoleMole::UIActivityTastyCardRowWidgetController* next)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIActivityTastyCardRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_SETNEXT_OFFSET))(this, next);
		}

		::System::Void PlayInLoop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_PLAYINLOOP_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_PAUSE_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_STOP_OFFSET))(this);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void HMMONBPNLCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_HMMONBPNLCH_OFFSET))(this);
		}

		::EEOPKEPDAOJ* ALEDLFCFHEK()
		{
			return ((::EEOPKEPDAOJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
