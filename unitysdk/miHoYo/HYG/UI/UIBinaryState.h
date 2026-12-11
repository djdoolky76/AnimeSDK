#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG::UI { class UIStateTargetGroup; }

#define MIHOYO_HYG_UI_UIBINARYSTATE_APPLYSTATE_OFFSET UNITYSDK_OFFSET(0x9E31AA0)
#define MIHOYO_HYG_UI_UIBINARYSTATE_AWAKE_OFFSET UNITYSDK_OFFSET(0x9E31910)
#define MIHOYO_HYG_UI_UIBINARYSTATE_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x9E31B80)
#define MIHOYO_HYG_UI_UIBINARYSTATE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9E31A00)
#define MIHOYO_HYG_UI_UIBINARYSTATE_SET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x9E31B90)
#define MIHOYO_HYG_UI_UIBINARYSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E31BA0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIBinaryState_TypeDefinitionIndex = 23113;

	class UIBinaryState : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::UI::UIStateTargetGroup* _enabledState; // 0x20
		::miHoYo::HYG::UI::UIStateTargetGroup* _disabledState; // 0x28
		::System::Boolean _isEnabled; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIBINARYSTATE__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIBINARYSTATE_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIBINARYSTATE_ONENABLE_OFFSET))(this);
		}

		::System::Boolean get_isEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIBINARYSTATE_GET_ISENABLED_OFFSET))(this);
		}

		::System::Void set_isEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIBINARYSTATE_SET_ISENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIBINARYSTATE_APPLYSTATE_OFFSET))(this);
		}
	};
}
