#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine::EventSystems { class PointerEventData; }
namespace miHoYo::HYG::UI { class DropTarget_TriggerEvent; }

#define MIHOYO_HYG_UI_DROPTARGET_ONDROP_OFFSET UNITYSDK_OFFSET(0xA030560)
#define MIHOYO_HYG_UI_DROPTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0xA030500)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DropTarget_TypeDefinitionIndex = 23737;

	class DropTarget : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::UI::DropTarget_TriggerEvent* onDrop; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPTARGET__CTOR_OFFSET))(this);
		}

		::System::Void OnDrop(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPTARGET_ONDROP_OFFSET))(this, F292D0538C50B485);
		}
	};
}
