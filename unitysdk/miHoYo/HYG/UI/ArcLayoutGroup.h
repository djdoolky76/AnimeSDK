#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/LayoutGroup.h"
#include "unitysdk/UnityEngine/DrivenRectTransformTracker.h"

#define MIHOYO_HYG_UI_ARCLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xA9F6AC0)
#define MIHOYO_HYG_UI_ARCLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xA9F65E0)
#define MIHOYO_HYG_UI_ARCLAYOUTGROUP_CALCULATERADIAL_OFFSET UNITYSDK_OFFSET(0xA9F6680)
#define MIHOYO_HYG_UI_ARCLAYOUTGROUP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA9F6C40)
#define MIHOYO_HYG_UI_ARCLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xA9F6A10)
#define MIHOYO_HYG_UI_ARCLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xA9F6B70)
#define MIHOYO_HYG_UI_ARCLAYOUTGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F6C20)
#define MIHOYO_HYG_UI_ARCLAYOUTGROUP___IFIXBASEPROXY_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xA9F6C10)
#define MIHOYO_HYG_UI_ARCLAYOUTGROUP___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA9F6AB0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ArcLayoutGroup_TypeDefinitionIndex = 534;

	class ArcLayoutGroup : public ::UnityEngine::UI::LayoutGroup
	{
	public:
		::System::Single radius; // 0x60
		::System::Single startAngle; // 0x64
		::System::Single spacingAngle; // 0x68
		::System::Boolean alignToCenter; // 0x6C
		::System::Boolean clockwise; // 0x6D
		::UnityEngine::DrivenRectTransformTracker m_Tracker; // 0x6E

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ARCLAYOUTGROUP__CTOR_OFFSET))(this);
		}

		::System::Void CalculateLayoutInputVertical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ARCLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET))(this);
		}

		::System::Void SetLayoutHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ARCLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ARCLAYOUTGROUP___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void CalculateLayoutInputHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ARCLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void SetLayoutVertical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ARCLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CalculateLayoutInputHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ARCLAYOUTGROUP___IFIXBASEPROXY_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ARCLAYOUTGROUP_ONDISABLE_OFFSET))(this);
		}

		::System::Void CalculateRadial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ARCLAYOUTGROUP_CALCULATERADIAL_OFFSET))(this);
		}
	};
}
