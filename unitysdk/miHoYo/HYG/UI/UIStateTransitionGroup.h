#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class UIStateTransitionInfo; }

#define MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xBA95020)
#define MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBA94890)
#define MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBA94EA0)
#define MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xBA94DE0)
#define MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_SETSELECTTRANSITION_OFFSET UNITYSDK_OFFSET(0xBA94C50)
#define MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_SETSELECT_OFFSET UNITYSDK_OFFSET(0xBA94AD0)
#define MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_SETSTATE_OFFSET UNITYSDK_OFFSET(0xBA95100)
#define MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_START_OFFSET UNITYSDK_OFFSET(0xBA94BA0)
#define MIHOYO_HYG_UI_UISTATETRANSITIONGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xBA94A10)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateTransitionGroup_TypeDefinitionIndex = 9765;

	class UIStateTransitionGroup : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateTransitionInfo*>* uiStateTransitionInfos; // 0x20
		::miHoYo::HYG::UI::UIStateTransitionInfo* _curUIStateTransitionInfo; // 0x28
		::System::Boolean _isNeedSet; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITIONGROUP__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetSelect(::System::Boolean E7AA0186840D805A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_SETSELECT_OFFSET))(this, E7AA0186840D805A);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_START_OFFSET))(this);
		}

		::System::Void SetSelectTransition(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_SETSELECTTRANSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_RESETSTATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_ONDISABLE_OFFSET))(this);
		}

		::System::Void DoStateTransition(::System::Int32 E4A1E691C4AF0F81, ::System::Boolean B9A9DB647243864F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_DOSTATETRANSITION_OFFSET))(this, E4A1E691C4AF0F81, B9A9DB647243864F);
		}

		::System::Void SetState(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITIONGROUP_SETSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
