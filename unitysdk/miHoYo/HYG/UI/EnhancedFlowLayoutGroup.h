#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/LayoutGroup.h"
#include "unitysdk/miHoYo/HYG/UI/EnhancedFlowLayoutGroup_Axis.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_CALCULATECOLHORIZONTALOFFSET_OFFSET UNITYSDK_OFFSET(0x9FE5AC0)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x9FE5BF0)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x9FE4090)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_CALCULATEROWVERTICALOFFSET_OFFSET UNITYSDK_OFFSET(0x9FE3610)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GETGREATESTMINIMUMCHILDHEIGTH_OFFSET UNITYSDK_OFFSET(0x9FE4FB0)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GETGREATESTMINIMUMCHILDWIDTH_OFFSET UNITYSDK_OFFSET(0x9FE3F70)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GET_ISCENTERALIGN_OFFSET UNITYSDK_OFFSET(0x9FE3760)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GET_ISLOWERALIGN_OFFSET UNITYSDK_OFFSET(0x9FE3740)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GET_ISMIDDLEALIGN_OFFSET UNITYSDK_OFFSET(0x9FE3750)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GET_ISRIGHTALIGN_OFFSET UNITYSDK_OFFSET(0x9FE3530)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GET_STARTAXIS_OFFSET UNITYSDK_OFFSET(0x9FE3520)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_LAYOUTCOL_OFFSET UNITYSDK_OFFSET(0x9FE52D0)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_LAYOUTROW_OFFSET UNITYSDK_OFFSET(0x9FE3770)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9FE3550)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x9FE5180)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x9FE50D0)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_SETLAYOUT_OFFSET UNITYSDK_OFFSET(0x9FE41E0)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_SET_STARTAXIS_OFFSET UNITYSDK_OFFSET(0x9FE5230)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE5D30)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP___IFIXBASEPROXY_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x9FE5220)
#define MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9FE3F60)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int EnhancedFlowLayoutGroup_TypeDefinitionIndex = 23604;

	class EnhancedFlowLayoutGroup : public ::UnityEngine::UI::LayoutGroup
	{
	public:
		::System::Single _layoutHeight; // 0x60
		::System::Single _layoutWidth; // 0x64
		::System::Single SpacingX; // 0x68
		::System::Single SpacingY; // 0x6C
		::System::Boolean ExpandHorizontalSpacing; // 0x70
		::System::Boolean ChildForceExpandWidth; // 0x71
		::System::Boolean ChildForceExpandHeight; // 0x72
		::System::Boolean invertOrder; // 0x73
		::miHoYo::HYG::UI::EnhancedFlowLayoutGroup_Axis m_StartAxis; // 0x74
		::System::Collections::Generic::IList_1<::UnityEngine::RectTransform*>* _itemList; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::UI::EnhancedFlowLayoutGroup_Axis get_StartAxis()
		{
			return ((::miHoYo::HYG::UI::EnhancedFlowLayoutGroup_Axis(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GET_STARTAXIS_OFFSET))(this);
		}

		::System::Boolean get_IsRightAlign()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GET_ISRIGHTALIGN_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_ONDISABLE_OFFSET))(this);
		}

		::System::Single CalculateRowVerticalOffset(::System::Single E768BF94B2F20468, ::System::Single A840A159E41CE9AB, ::System::Single BC03B0D30EF157C7)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_CALCULATEROWVERTICALOFFSET_OFFSET))(this, E768BF94B2F20468, A840A159E41CE9AB, BC03B0D30EF157C7);
		}

		::System::Boolean get_IsCenterAlign()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GET_ISCENTERALIGN_OFFSET))(this);
		}

		::System::Void LayoutRow(::System::Collections::Generic::IList_1<::UnityEngine::RectTransform*>* ED79198FD2CF3F94, ::System::Single A082913AF90BD09F, ::System::Single E013DCAACE11A991, ::System::Single E9B635CCDE57D1AC, ::System::Single BAF730C10356A51E, ::System::Single A840A159E41CE9AB, ::System::Int32 EC12E2CAB40B9172)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::UnityEngine::RectTransform*>*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_LAYOUTROW_OFFSET))(this, ED79198FD2CF3F94, A082913AF90BD09F, E013DCAACE11A991, E9B635CCDE57D1AC, BAF730C10356A51E, A840A159E41CE9AB, EC12E2CAB40B9172);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean get_IsMiddleAlign()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GET_ISMIDDLEALIGN_OFFSET))(this);
		}

		::System::Single GetGreatestMinimumChildWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GETGREATESTMINIMUMCHILDWIDTH_OFFSET))(this);
		}

		::System::Void CalculateLayoutInputVertical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET))(this);
		}

		::System::Void SetLayoutVertical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET))(this);
		}

		::System::Void SetLayoutHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CalculateLayoutInputHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP___IFIXBASEPROXY_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void set_StartAxis(::miHoYo::HYG::UI::EnhancedFlowLayoutGroup_Axis E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::EnhancedFlowLayoutGroup_Axis))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_SET_STARTAXIS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LayoutCol(::System::Collections::Generic::IList_1<::UnityEngine::RectTransform*>* ED79198FD2CF3F94, ::System::Single B63EFB38AC2B8E40, ::System::Single E2365A709B841BF2, ::System::Single F6ADB82C6076A7CC, ::System::Single BAF730C10356A51E, ::System::Single A840A159E41CE9AB, ::System::Int32 EC12E2CAB40B9172)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::UnityEngine::RectTransform*>*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_LAYOUTCOL_OFFSET))(this, ED79198FD2CF3F94, B63EFB38AC2B8E40, E2365A709B841BF2, F6ADB82C6076A7CC, BAF730C10356A51E, A840A159E41CE9AB, EC12E2CAB40B9172);
		}

		::System::Single SetLayout(::System::Int32 EC12E2CAB40B9172, ::System::Boolean EA2B1232829535E5)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_SETLAYOUT_OFFSET))(this, EC12E2CAB40B9172, EA2B1232829535E5);
		}

		::System::Void CalculateLayoutInputHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET))(this);
		}

		::System::Boolean get_IsLowerAlign()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GET_ISLOWERALIGN_OFFSET))(this);
		}

		::System::Single GetGreatestMinimumChildHeigth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_GETGREATESTMINIMUMCHILDHEIGTH_OFFSET))(this);
		}

		::System::Single CalculateColHorizontalOffset(::System::Single B7079984E2A678E5, ::System::Single BAF730C10356A51E, ::System::Single EA1F659D9C0D9980)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ENHANCEDFLOWLAYOUTGROUP_CALCULATECOLHORIZONTALOFFSET_OFFSET))(this, B7079984E2A678E5, BAF730C10356A51E, EA1F659D9C0D9980);
		}
	};
}
