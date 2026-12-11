#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::Input { class HUDCustomizeSlotElement; }
namespace miHoYo::HYG::UI { class UIStateChangeGroup; }

#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_ATTACH_OFFSET UNITYSDK_OFFSET(0xB557260)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_DETACH_OFFSET UNITYSDK_OFFSET(0xB556F60)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_GET_ATTACHEDELEMENT_OFFSET UNITYSDK_OFFSET(0xB556D90)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xB5570C0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_SETCONFLICTSTATE_OFFSET UNITYSDK_OFFSET(0xB556DA0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_SET_ATTACHEDELEMENT_OFFSET UNITYSDK_OFFSET(0xB556F50)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_SYNCTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB556B10)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0xB5574D0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int HUDCustomizeSelectionFrame_TypeDefinitionIndex = 7905;

	class HUDCustomizeSelectionFrame : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 StateSelectedNoConflict = 0x0; // 0x0
		// static const ::System::Int32 StateSelectedConflict = 0x1; // 0x0
		::miHoYo::HYG::UI::UIStateChangeGroup* stateChangeGroup; // 0x20
		::UnityEngine::RectTransform* frameRectTransform; // 0x28
		::miHoYo::HYG::Input::HUDCustomizeSlotElement* _AttachedElement_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME__CTOR_OFFSET))(this);
		}

		::System::Void SyncTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_SYNCTRANSFORM_OFFSET))(this);
		}

		::miHoYo::HYG::Input::HUDCustomizeSlotElement* get_AttachedElement()
		{
			return ((::miHoYo::HYG::Input::HUDCustomizeSlotElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_GET_ATTACHEDELEMENT_OFFSET))(this);
		}

		::System::Void SetConflictState(::System::Boolean FF4D429E22017893)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_SETCONFLICTSTATE_OFFSET))(this, FF4D429E22017893);
		}

		::System::Void set_AttachedElement(::miHoYo::HYG::Input::HUDCustomizeSlotElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeSlotElement*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_SET_ATTACHEDELEMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Detach(::UnityEngine::RectTransform* AFE454FD882298DF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_DETACH_OFFSET))(this, AFE454FD882298DF);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_LATEUPDATE_OFFSET))(this);
		}

		::System::Void Attach(::miHoYo::HYG::Input::HUDCustomizeSlotElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeSlotElement*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESELECTIONFRAME_ATTACH_OFFSET))(this, BB67C19784D6F00E);
		}
	};
}
