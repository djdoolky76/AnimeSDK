#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollFloat.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetContext_AlignParamType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/NAPScrollView/DataStruct/MoveContext.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetContext.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetResult.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MonoUITableScrollV2;
class MonoUITableScrollV2_BaseScrollLogic;
class MonoUITableScrollV2_ScrollParams_AlignParam;
namespace NAPScrollView::DataStruct { class SimpleScrollViewAdapterServices; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }
namespace UnityEngine { class RectTransform; }

#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_BEGINDAMPAFTERZERODISTANCEALIGN_OFFSET UNITYSDK_OFFSET(0x16AD20F0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_CALSELECTALIGNTARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x16ACE140)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_CALWORLDRECTTARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x16ACF860)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_CHECKFORLOOP_OFFSET UNITYSDK_OFFSET(0x16ACB6A0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GETAVGITEMSIZE_OFFSET UNITYSDK_OFFSET(0x16ACB6E0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GETCUSTOMRANGEBYBOUNDS_OFFSET UNITYSDK_OFFSET(0x16ACFF50)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GETCUSTOMRANGEBYINDEX_OFFSET UNITYSDK_OFFSET(0x16ACFEB0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GETCUSTOMRANGEBYRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x16ACFF00)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GET_CURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0x16ACB610)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GET_LOGIC_OFFSET UNITYSDK_OFFSET(0x16ACAC00)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x16ACAC20)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_INITSCROLL_OFFSET UNITYSDK_OFFSET(0x16ACAC40)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_ISMOVETOEND_OFFSET UNITYSDK_OFFSET(0x16ACF680)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_MOVESCROLLEX_OFFSET UNITYSDK_OFFSET(0x16ACB0D0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_NOTIFYMOVESCROLLSTEP_OFFSET UNITYSDK_OFFSET(0x16ACB350)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16ACABB0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_ONSCROLLVALUESIMPLECHANGED_OFFSET UNITYSDK_OFFSET(0x16AD10C0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_RESOLVEFOCUSBOUNDARYCONTEXT_OFFSET UNITYSDK_OFFSET(0x16ACD340)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLRECTTRANSFORMBYALIGNPARAM_OFFSET UNITYSDK_OFFSET(0x16ACD710)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLRECTTRANSFORMINTOVIEW_OFFSET UNITYSDK_OFFSET(0x16AD1510)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOBOTTOMWITHANIM_OFFSET UNITYSDK_OFFSET(0x16AD0B50)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOBOTTOMWITHOUTANIM_OFFSET UNITYSDK_OFFSET(0x16AD0BA0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOCONTENTBOTTOMWITHOUTANIM_OFFSET UNITYSDK_OFFSET(0x16AD0BF0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOCONTENTTOPWITHOUTANIM_OFFSET UNITYSDK_OFFSET(0x16AD0C90)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOEND_OFFSET UNITYSDK_OFFSET(0x16ACFFB0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOSHOWTARGETWITHOUTANIM_OFFSET UNITYSDK_OFFSET(0x16ACC820)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOSHOWWORLDRECT_OFFSET UNITYSDK_OFFSET(0x16ACF6D0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOSTART_OFFSET UNITYSDK_OFFSET(0x16AD0540)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOTARGETWITHOUTANIM_OFFSET UNITYSDK_OFFSET(0x16AD0CE0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOTARGET_OFFSET UNITYSDK_OFFSET(0x16ACC880)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOTOPWITHOUTANIM_OFFSET UNITYSDK_OFFSET(0x16AD0C40)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SETINITPENDINGSCROLLTARGET_1_OFFSET UNITYSDK_OFFSET(0x16ACBFD0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SETINITPENDINGSCROLLTARGET_2_OFFSET UNITYSDK_OFFSET(0x16ACC050)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SETINITPENDINGSCROLLTARGET_OFFSET UNITYSDK_OFFSET(0x16ACBF30)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SIMULATIONDAMPIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x16AD1080)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SIMULATIONDRAG_OFFSET UNITYSDK_OFFSET(0x16AD0E00)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SIMULATIONGRIDALIGN_OFFSET UNITYSDK_OFFSET(0x16AD1020)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x16ACAB10)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE__SCROLLTOTARGET_B__19_0_OFFSET UNITYSDK_OFFSET(0x16AD2480)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE__SCROLLTOTARGET_B__19_1_OFFSET UNITYSDK_OFFSET(0x16AD24C0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE___CTOR_B__3_0_OFFSET UNITYSDK_OFFSET(0x16AD22C0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE___CTOR_B__3_1_OFFSET UNITYSDK_OFFSET(0x16AD2300)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int SimpleScrollService_TypeDefinitionIndex = 45902;

	class SimpleScrollService
	{
	public:
		::NAPScrollView::DataStruct::SimpleScrollViewAdapterServices* _services; // 0x18
		::System::Action* _dampImmediately; // 0x20
		::System::Func_5<::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat, ::System::Object*, ::System::Boolean, ::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>>* _calculateTarget; // 0x28

		::System::Void _ctor(::NAPScrollView::DataStruct::SimpleScrollViewAdapterServices* services)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::SimpleScrollViewAdapterServices*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE__CTOR_OFFSET))(this, services);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_ONDESTROY_OFFSET))(this);
		}

		::MonoUITableScrollV2_BaseScrollLogic* get_Logic()
		{
			return ((::MonoUITableScrollV2_BaseScrollLogic*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GET_LOGIC_OFFSET))(this);
		}

		::MonoUITableScrollV2* get_Owner()
		{
			return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GET_OWNER_OFFSET))(this);
		}

		::System::Void InitScroll(::System::Boolean force)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_INITSCROLL_OFFSET))(this, force);
		}

		::System::Void MoveScrollEx(::NAPScrollView::DataStruct::MoveContext moveContext)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::MoveContext))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_MOVESCROLLEX_OFFSET))(this, moveContext);
		}

		::System::Single get_CurrentPosition()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GET_CURRENTPOSITION_OFFSET))(this);
		}

		::System::Boolean CheckForLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_CHECKFORLOOP_OFFSET))(this);
		}

		::System::Single GetAvgItemSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GETAVGITEMSIZE_OFFSET))(this);
		}

		::System::Void SetInitPendingScrollTarget(::System::Int32 dataIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SETINITPENDINGSCROLLTARGET_OFFSET))(this, dataIndex);
		}

		::System::Void SetInitPendingScrollTarget_1(::System::Int32 dataIndex, ::System::Nullable_1<::System::Boolean> toEnd, ::System::Nullable_1<::System::Int32> fromDataIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::Boolean>, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SETINITPENDINGSCROLLTARGET_1_OFFSET))(this, dataIndex, toEnd, fromDataIndex);
		}

		::System::Void SetInitPendingScrollTarget_2(::System::Int32 dataIndex, ::System::Nullable_1<::System::Boolean> toEnd, ::System::Nullable_1<::System::Int32> fromDataIndex, ::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType alignParamType, ::MonoUITableScrollV2_ScrollParams_AlignParam* overrideAlignParam)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::Boolean>, ::System::Nullable_1<::System::Int32>, ::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SETINITPENDINGSCROLLTARGET_2_OFFSET))(this, dataIndex, toEnd, fromDataIndex, alignParamType, overrideAlignParam);
		}

		::System::Void ScrollToShowTargetWithoutAnim(::System::Int32 dataIndex, ::System::Nullable_1<::System::Boolean> toEnd, ::System::Nullable_1<::System::Int32> fromDataIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::Boolean>, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOSHOWTARGETWITHOUTANIM_OFFSET))(this, dataIndex, toEnd, fromDataIndex);
		}

		::NAPScrollView::DataStruct::ScrollToTargetResult ScrollToTarget(::NAPScrollView::DataStruct::ScrollToTargetContext context)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetResult(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOTARGET_OFFSET))(this, context);
		}

		::NAPScrollView::DataStruct::ScrollToTargetContext ResolveFocusBoundaryContext(::NAPScrollView::DataStruct::ScrollToTargetContext context, ::UnityEngine::RectTransform* target)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_RESOLVEFOCUSBOUNDARYCONTEXT_OFFSET))(this, context, target);
		}

		::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> CalSelectAlignTargetPosition(::NAPScrollView::DataStruct::ScrollFloat start, ::NAPScrollView::DataStruct::ScrollFloat end, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam)
		{
			return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_CALSELECTALIGNTARGETPOSITION_OFFSET))(this, start, end, alignParam);
		}

		::System::Nullable_1<::System::Boolean> IsMoveToEnd(::System::Int32 toIndex, ::System::Nullable_1<::System::Int32> fromIndex)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_ISMOVETOEND_OFFSET))(this, toIndex, fromIndex);
		}

		::NAPScrollView::DataStruct::ScrollToTargetResult ScrollToShowWorldRect(::UnityEngine::Vector3 worldPointA, ::UnityEngine::Vector3 worldPointB, ::System::Boolean hasAnim, ::System::Single padding)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetResult(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOSHOWWORLDRECT_OFFSET))(this, worldPointA, worldPointB, hasAnim, padding);
		}

		::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> CalWorldRectTargetPosition(::NAPScrollView::DataStruct::ScrollFloat start, ::NAPScrollView::DataStruct::ScrollFloat end, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam)
		{
			return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_CALWORLDRECTTARGETPOSITION_OFFSET))(this, start, end, alignParam);
		}

		::UnityEngine::Vector2 GetCustomRangeByIndex(::System::Int32 dataIndex)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GETCUSTOMRANGEBYINDEX_OFFSET))(this, dataIndex);
		}

		::UnityEngine::Vector2 GetCustomRangeByRectTransform(::UnityEngine::RectTransform* trans)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GETCUSTOMRANGEBYRECTTRANSFORM_OFFSET))(this, trans);
		}

		::UnityEngine::Vector2 GetCustomRangeByBounds(::UnityEngine::Bounds bounds)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_GETCUSTOMRANGEBYBOUNDS_OFFSET))(this, bounds);
		}

		::System::Void ScrollToEnd(::System::Boolean hasAnim)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOEND_OFFSET))(this, hasAnim);
		}

		::System::Void ScrollToStart(::System::Boolean hasAnim)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOSTART_OFFSET))(this, hasAnim);
		}

		::System::Void ScrollToBottomWithAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOBOTTOMWITHANIM_OFFSET))(this);
		}

		::System::Void ScrollToBottomWithoutAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOBOTTOMWITHOUTANIM_OFFSET))(this);
		}

		::System::Void ScrollToContentBottomWithoutAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOCONTENTBOTTOMWITHOUTANIM_OFFSET))(this);
		}

		::System::Void ScrollToTopWithoutAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOTOPWITHOUTANIM_OFFSET))(this);
		}

		::System::Void ScrollToContentTopWithoutAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOCONTENTTOPWITHOUTANIM_OFFSET))(this);
		}

		::System::Void ScrollToTargetWithoutAnim(::NAPScrollView::DataStruct::ScrollToTargetContext context)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLTOTARGETWITHOUTANIM_OFFSET))(this, context);
		}

		::System::Void SimulationDrag(::System::Single delta)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SIMULATIONDRAG_OFFSET))(this, delta);
		}

		::System::Void SimulationGridAlign(::System::Single delta)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SIMULATIONGRIDALIGN_OFFSET))(this, delta);
		}

		::System::Void SimulationDampImmediately()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SIMULATIONDAMPIMMEDIATELY_OFFSET))(this);
		}

		::System::Void OnScrollValueSimpleChanged(::System::Single v)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_ONSCROLLVALUESIMPLECHANGED_OFFSET))(this, v);
		}

		::System::Void ScrollRectTransformByAlignParam(::NAPScrollView::DataStruct::ScrollToTargetContext context, ::UnityEngine::RectTransform* rt)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLRECTTRANSFORMBYALIGNPARAM_OFFSET))(this, context, rt);
		}

		::System::Void BeginDampAfterZeroDistanceAlign()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_BEGINDAMPAFTERZERODISTANCEALIGN_OFFSET))(this);
		}

		::System::Void ScrollRectTransformIntoView(::UnityEngine::RectTransform* rt)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_SCROLLRECTTRANSFORMINTOVIEW_OFFSET))(this, rt);
		}

		::System::Void NotifyMoveScrollStep(::NAPScrollView::DataStruct::MoveContext moveContext)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::MoveContext))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE_NOTIFYMOVESCROLLSTEP_OFFSET))(this, moveContext);
		}

		::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> __ctor_b__3_0(::NAPScrollView::DataStruct::ScrollFloat start, ::NAPScrollView::DataStruct::ScrollFloat end, ::MonoUITableScrollV2_ScrollParams_AlignParam* align, ::System::Boolean realEdge)
		{
			return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat, ::MonoUITableScrollV2_ScrollParams_AlignParam*, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE___CTOR_B__3_0_OFFSET))(this, start, end, align, realEdge);
		}

		::System::Void __ctor_b__3_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE___CTOR_B__3_1_OFFSET))(this);
		}

		::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> _ScrollToTarget_b__19_0(::NAPScrollView::DataStruct::ScrollFloat start, ::NAPScrollView::DataStruct::ScrollFloat end, ::MonoUITableScrollV2_ScrollParams_AlignParam* align, ::System::Boolean realEdge)
		{
			return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat, ::MonoUITableScrollV2_ScrollParams_AlignParam*, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE__SCROLLTOTARGET_B__19_0_OFFSET))(this, start, end, align, realEdge);
		}

		::System::Void _ScrollToTarget_b__19_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLESCROLLSERVICE__SCROLLTOTARGET_B__19_1_OFFSET))(this);
		}
	};
}
