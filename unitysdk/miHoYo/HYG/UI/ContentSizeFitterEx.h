#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/DrivenRectTransformTracker.h"
#include "unitysdk/miHoYo/HYG/UI/ContentSizeFitterEx_FitMode.h"

namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xCBCBE30)
#define MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_HANDLESELFFITTINGALONGAXIS_OFFSET UNITYSDK_OFFSET(0xCBCB820)
#define MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCBCBCC0)
#define MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCBCC1B0)
#define MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xCBCBEE0)
#define MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_SETDIRTY_OFFSET UNITYSDK_OFFSET(0xCBCBF80)
#define MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xCBCB780)
#define MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xCBCC110)
#define MIHOYO_HYG_UI_CONTENTSIZEFITTEREX__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCC250)
#define MIHOYO_HYG_UI_CONTENTSIZEFITTEREX___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCBCC270)
#define MIHOYO_HYG_UI_CONTENTSIZEFITTEREX___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCBCBED0)
#define MIHOYO_HYG_UI_CONTENTSIZEFITTEREX___IFIXBASEPROXY_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xCBCC280)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ContentSizeFitterEx_TypeDefinitionIndex = 15590;

	class ContentSizeFitterEx : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		::miHoYo::HYG::UI::ContentSizeFitterEx_FitMode m_HorizontalFit; // 0x20
		::System::Single maxWidth; // 0x24
		::miHoYo::HYG::UI::ContentSizeFitterEx_FitMode m_VerticalFit; // 0x28
		::System::Single maxHeight; // 0x2C
		::UnityEngine::RectTransform* m_Rect; // 0x30
		::UnityEngine::DrivenRectTransformTracker m_Tracker; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CONTENTSIZEFITTEREX__CTOR_OFFSET))(this);
		}

		::System::Void SetLayoutHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_SETLAYOUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_ONDISABLE_OFFSET))(this);
		}

		::System::Void HandleSelfFittingAlongAxis(::System::Int32 EC12E2CAB40B9172)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_HANDLESELFFITTINGALONGAXIS_OFFSET))(this, EC12E2CAB40B9172);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CONTENTSIZEFITTEREX___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void SetLayoutVertical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_SETLAYOUTVERTICAL_OFFSET))(this);
		}

		::System::Void SetDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_SETDIRTY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_ONENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CONTENTSIZEFITTEREX___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_rectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CONTENTSIZEFITTEREX_GET_RECTTRANSFORM_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CONTENTSIZEFITTEREX___IFIXBASEPROXY_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}
	};
}
