#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBGIFKLFDBG.h"
#include "unitysdk/MABFNDGOGIN.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class BKBAKOMDCAL;
class DGNCAKIPKBC;
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger_DragCallbackOld; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger_TwoPointDragCallback; }

#define MOLEMOLE_UIMAINCITYCAMERACONTROLCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B774620)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityCameraControlContext_TypeDefinitionIndex = 39209;

	class UIMainCityCameraControlContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::UnityEngine::Events::UnityAction* OnResetBtnCallback; // 0x28
		::System::Func_1<::BKBAKOMDCAL*>* GetModeUIData; // 0x30
		::UnityEngine::Events::UnityAction* OnSwitchBtnCallback; // 0x38
		::UnityEngine::Events::UnityAction* OnSnapBtnCallback; // 0x40
		::UnityEngine::Events::UnityAction* OnFullScreenBtnCallback; // 0x48
		::UnityEngine::Events::UnityAction* OnCloseBtnCallback; // 0x50
		::UnityEngine::Events::UnityAction* OnSkillBtnCallback; // 0x58
		::UnityEngine::Events::UnityAction* OnDepthOfFieldTargetTabSelectedCallback; // 0x60
		::System::Func_1<::System::Boolean>* IsEnableSwitchBtnFunc; // 0x68
		::UnityEngine::Events::UnityAction* OnHideBtnCallback; // 0x70
		::UnityEngine::UI::Extension::UIImgEventTrigger_TwoPointDragCallback* dragTwoPointCallback; // 0x78
		::UnityEngine::UI::Extension::UIImgEventTrigger_DragCallbackOld* dragCallback; // 0x80
		::System::Collections::Generic::Dictionary_2<::DBGIFKLFDBG, ::DGNCAKIPKBC*>* BottomSliderSources; // 0x88
		::MABFNDGOGIN SourceType; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCAMERACONTROLCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
