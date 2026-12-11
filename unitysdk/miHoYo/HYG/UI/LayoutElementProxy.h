#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/miHoYo/HYG/UI/LayoutElementProxy_Mode.h"
#include "unitysdk/miHoYo/HYG/UI/LayoutElementProxy_Property.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ILayoutElement; }

#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ASSIGN_OFFSET UNITYSDK_OFFSET(0xA8490B0)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_BINDCHANGED_OFFSET UNITYSDK_OFFSET(0xA849B50)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xA84AA90)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xA848900)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GETBINDING_OFFSET UNITYSDK_OFFSET(0xA8499C0)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_FLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0xA84A310)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_FLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0xA849990)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0xA849D80)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0xA84A320)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0xA84A660)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_MODE_OFFSET UNITYSDK_OFFSET(0xA84A710)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_PREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0xA849F00)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_PREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0xA8499A0)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xA84A0F0)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_HASACTIVELAYOUTGROUP_OFFSET UNITYSDK_OFFSET(0xA84A330)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ISREACHABLESOURCE_OFFSET UNITYSDK_OFFSET(0xA84AFA0)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_MAKEDIRTY_OFFSET UNITYSDK_OFFSET(0xA84A100)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA84A670)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA84B2D0)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xA84A720)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0xA849D90)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xA84A920)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_QUERY_OFFSET UNITYSDK_OFFSET(0xA848F20)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SETBINDING_OFFSET UNITYSDK_OFFSET(0xA84A590)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SETDIRTY_OFFSET UNITYSDK_OFFSET(0xA849CC0)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xA84A4F0)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xA84A270)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SETSLOT_OFFSET UNITYSDK_OFFSET(0xA849820)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0xA849F20)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SET_MODE_OFFSET UNITYSDK_OFFSET(0xA849F10)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0xA84A000)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SOURCEOF_OFFSET UNITYSDK_OFFSET(0xA848E20)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_WARNINVALIDSOURCE_OFFSET UNITYSDK_OFFSET(0xA84B230)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0xA84A8E0)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA849FF0)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA8499B0)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY___IFIXBASEPROXY_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xA849980)
#define MIHOYO_HYG_UI_LAYOUTELEMENTPROXY___IFIXBASEPROXY_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xA84A8D0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int LayoutElementProxy_TypeDefinitionIndex = 3247;

	class LayoutElementProxy : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		::miHoYo::HYG::UI::LayoutElementProxy_Mode m_Mode; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::RectTransform* m_Source; // 0x28
		::UnityEngine::RectTransform* m_MinWidthSource; // 0x30
		::UnityEngine::RectTransform* m_PreferredWidthSource; // 0x38
		::UnityEngine::RectTransform* m_FlexibleWidthSource; // 0x40
		::UnityEngine::RectTransform* m_MinHeightSource; // 0x48
		::UnityEngine::RectTransform* m_PreferredHeightSource; // 0x50
		::UnityEngine::RectTransform* m_FlexibleHeightSource; // 0x58
		::System::Int32 m_LayoutPriority; // 0x60
		::System::Single m_MinWidth; // 0x64
		::System::Single m_PreferredWidth; // 0x68
		::System::Single m_FlexibleWidth; // 0x6C
		::System::Single m_MinHeight; // 0x70
		::System::Single m_PreferredHeight; // 0x74
		::System::Single m_FlexibleHeight; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY__CTOR_OFFSET))(this);
		}

		::System::Void CalculateLayoutInputVertical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_CALCULATELAYOUTINPUTVERTICAL_OFFSET))(this);
		}

		::System::Boolean Assign(::miHoYo::HYG::UI::LayoutElementProxy_Property E4A14B299BA7D990, ::UnityEngine::RectTransform* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UI::LayoutElementProxy_Property, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ASSIGN_OFFSET))(this, E4A14B299BA7D990, B689296A1EA608B3);
		}

		::System::Void __iFixBaseProxy_OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY___IFIXBASEPROXY_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Single get_flexibleWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_FLEXIBLEWIDTH_OFFSET))(this);
		}

		::System::Single get_preferredWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_PREFERREDWIDTH_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GetBinding(::miHoYo::HYG::UI::LayoutElementProxy_Property E4A14B299BA7D990)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::miHoYo::HYG::UI::LayoutElementProxy_Property))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GETBINDING_OFFSET))(this, E4A14B299BA7D990);
		}

		::System::Void BindChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_BINDCHANGED_OFFSET))(this);
		}

		::System::Int32 get_layoutPriority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_LAYOUTPRIORITY_OFFSET))(this);
		}

		::System::Void OnTransformChildrenChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ONTRANSFORMCHILDRENCHANGED_OFFSET))(this);
		}

		::System::Single get_preferredHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_PREFERREDHEIGHT_OFFSET))(this);
		}

		::System::Void set_mode(::miHoYo::HYG::UI::LayoutElementProxy_Mode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutElementProxy_Mode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RectTransform* SourceOf(::miHoYo::HYG::UI::LayoutElementProxy_Property E4A14B299BA7D990)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::miHoYo::HYG::UI::LayoutElementProxy_Property))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SOURCEOF_OFFSET))(this, E4A14B299BA7D990);
		}

		::System::Void set_layoutPriority(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SET_LAYOUTPRIORITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_source(::UnityEngine::RectTransform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SET_SOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RectTransform* get_source()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_SOURCE_OFFSET))(this);
		}

		::System::Void MakeDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_MAKEDIRTY_OFFSET))(this);
		}

		::System::Void SetLayoutVertical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SETLAYOUTVERTICAL_OFFSET))(this);
		}

		::System::Single get_flexibleHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_FLEXIBLEHEIGHT_OFFSET))(this);
		}

		static ::System::Boolean SetSlot(::UnityEngine::RectTransform*& B21E2FD5853694ED, ::UnityEngine::RectTransform* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectTransform*&, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SETSLOT_OFFSET))(B21E2FD5853694ED, B689296A1EA608B3);
		}

		::System::Single get_minHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_MINHEIGHT_OFFSET))(this);
		}

		static ::System::Boolean HasActiveLayoutGroup(::UnityEngine::Transform* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_HASACTIVELAYOUTGROUP_OFFSET))(B689296A1EA608B3);
		}

		::System::Void SetLayoutHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SETLAYOUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void SetBinding(::miHoYo::HYG::UI::LayoutElementProxy_Property E4A14B299BA7D990, ::UnityEngine::RectTransform* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutElementProxy_Property, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SETBINDING_OFFSET))(this, E4A14B299BA7D990, B689296A1EA608B3);
		}

		::System::Single get_minWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_MINWIDTH_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ONDISABLE_OFFSET))(this);
		}

		::miHoYo::HYG::UI::LayoutElementProxy_Mode get_mode()
		{
			return ((::miHoYo::HYG::UI::LayoutElementProxy_Mode(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_GET_MODE_OFFSET))(this);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY___IFIXBASEPROXY_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void SetDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_SETDIRTY_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void CalculateLayoutInputHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET))(this);
		}

		::System::Single Query(::UnityEngine::RectTransform* FB7E3A88246FD4A5, ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>* B5CBDFFFBF55A7F2)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_QUERY_OFFSET))(this, FB7E3A88246FD4A5, B5CBDFFFBF55A7F2);
		}

		::System::Void WarnInvalidSource()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_WARNINVALIDSOURCE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Boolean IsReachableSource(::UnityEngine::RectTransform* FB7E3A88246FD4A5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LAYOUTELEMENTPROXY_ISREACHABLESOURCE_OFFSET))(this, FB7E3A88246FD4A5);
		}
	};
}
