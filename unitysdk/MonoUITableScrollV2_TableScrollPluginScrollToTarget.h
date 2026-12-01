#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MonoUITableScrollV2_TableScrollPlugin.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetContext_ScrollDirection.h"
#include "unitysdk/MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass29_0.h"
#include "unitysdk/MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass35_0.h"
#include "unitysdk/MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass38_0.h"
#include "unitysdk/MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass43_0.h"
#include "unitysdk/MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass44_0.h"
#include "unitysdk/MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass45_0.h"
#include "unitysdk/MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass46_0.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollFloat.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetContext.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetResult.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_2.h"

class MonoUITableScrollV2_ScrollParams_AlignParam;
namespace NAPScrollView::DataStruct { class IScrollViewLogicService; }
namespace NAPScrollView::DataStruct { class IScrollViewPluginServiceProvider; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }

#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_CALSELECTALIGNTARGETPOSITIONV2_OFFSET UNITYSDK_OFFSET(0x13FCDE80)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_CHECKSCROLLDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13FC8AD0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_CLEARPENDINGTARGET_OFFSET UNITYSDK_OFFSET(0x13FC5850)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_DEBUGLOG_OFFSET UNITYSDK_OFFSET(0x13FC9BE0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GETREALALIGNDATAINDEXV2_OFFSET UNITYSDK_OFFSET(0x13FCAD20)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GETREALALIGNRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13FCC230)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_CANNOTMOVERUNTIME_OFFSET UNITYSDK_OFFSET(0x13FC62B0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_ISDRAGGINGSCROLLBAR_OFFSET UNITYSDK_OFFSET(0x13FC6480)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0x13FC63A0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_LOGIC_OFFSET UNITYSDK_OFFSET(0x13FC62A0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_LOOPSCROLL_OFFSET UNITYSDK_OFFSET(0x13FC60E0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_MANUALMODE_OFFSET UNITYSDK_OFFSET(0x13FC6720)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_M_INITED_OFFSET UNITYSDK_OFFSET(0x13FC6560)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_RAWDATACOUNT_OFFSET UNITYSDK_OFFSET(0x13FC6640)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_SIMPLEMODE_OFFSET UNITYSDK_OFFSET(0x13FC61C0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET__CONSOLESCROLLTOEND_OFFSET UNITYSDK_OFFSET(0x13FD09A0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET__CURRENTSELECTALIGNTARGETDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13FC5CE0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET__CURRENTSELECTALIGNTARGETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13FC5EE0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET__SCROLLDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13FC8910)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET__SCROLLFROMDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13FC9280)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET__SCROLLTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13FC8930)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_JUDGEALIGNDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13FCAE30)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_ONAFTERREFRESHGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x13FC75D0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_ONCLEARALLITEMDATAS_OFFSET UNITYSDK_OFFSET(0x13FC5B90)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_ONINITDATA_OFFSET UNITYSDK_OFFSET(0x13FC5810)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_ONSELECTITEMWHENNOTINIT_OFFSET UNITYSDK_OFFSET(0x13FC8950)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLDELTA_OFFSET UNITYSDK_OFFSET(0x13FC6F90)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOSHOWTARGETWITHOUTANIM_OFFSET UNITYSDK_OFFSET(0x13FC9450)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOSHOWTARGET_1_OFFSET UNITYSDK_OFFSET(0x13FC9700)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOSHOWTARGET_OFFSET UNITYSDK_OFFSET(0x13FC92A0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOTARGETINNERWITHOUTALIGNDATAINDEXOFFSET_1_OFFSET UNITYSDK_OFFSET(0x13FCCE50)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOTARGETINNERWITHOUTALIGNDATAINDEXOFFSET_OFFSET UNITYSDK_OFFSET(0x13FCCAF0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOTARGETINNER_1_OFFSET UNITYSDK_OFFSET(0x13FCBEA0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOTARGETINNER_2_OFFSET UNITYSDK_OFFSET(0x13FCB7F0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOTARGETINNER_OFFSET UNITYSDK_OFFSET(0x13FCA280)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOTARGET_OFFSET UNITYSDK_OFFSET(0x13FC6810)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SET__CONSOLESCROLLTOEND_OFFSET UNITYSDK_OFFSET(0x13FC5AD0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SET__CURRENTSELECTALIGNTARGETDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13FC5DC0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SET__CURRENTSELECTALIGNTARGETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13FC5FC0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SET__SCROLLDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13FC5A10)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SET__SCROLLFROMDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13FC5B30)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SET__SCROLLTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13FC5A70)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CALSELECTALIGNTARGETPOSITIONV2_G__CALALIGNTARGETPOSITION_CENTER_46_0_OFFSET UNITYSDK_OFFSET(0x13FCE980)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CALSELECTALIGNTARGETPOSITIONV2_G__CALALIGNTARGETPOSITION_CUSTOMRANGE_46_4_OFFSET UNITYSDK_OFFSET(0x13FCEDA0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CALSELECTALIGNTARGETPOSITIONV2_G__CALALIGNTARGETPOSITION_VISIBLE_46_3_OFFSET UNITYSDK_OFFSET(0x13FCDFE0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CALSELECTALIGNTARGETPOSITIONV2_G__CALGRIDALIGNTARGETPOSITION_END_46_2_OFFSET UNITYSDK_OFFSET(0x13FD05D0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CALSELECTALIGNTARGETPOSITIONV2_G__CALGRIDALIGNTARGETPOSITION_START_46_1_OFFSET UNITYSDK_OFFSET(0x13FD0200)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CHECKSCROLLDATAINDEX_G__GETSCROLLDIRECTION_33_0_OFFSET UNITYSDK_OFFSET(0x13FC9240)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x13FC5790)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__GETREALALIGNDATAINDEXV2_G__GETNEXTINDEX_44_1_OFFSET UNITYSDK_OFFSET(0x13FCDAF0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__GETREALALIGNDATAINDEXV2_G__GETPREVINDEX_44_0_OFFSET UNITYSDK_OFFSET(0x13FCD930)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__GETREALALIGNRECTTRANSFORM_G__ISMOVETOENDV2_43_0_OFFSET UNITYSDK_OFFSET(0x13FCD640)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__GETREALALIGNRECTTRANSFORM_G__SELECTACTIVEGAMEOBJECTBYOFFSET_43_3_OFFSET UNITYSDK_OFFSET(0x13FCD830)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__GETREALALIGNRECTTRANSFORM_G__SELECTACTIVEGAMEOBJECTINNER_43_2_OFFSET UNITYSDK_OFFSET(0x13FD0AB0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__GETREALALIGNRECTTRANSFORM_G__SELECTACTIVEGAMEOBJECT_43_1_OFFSET UNITYSDK_OFFSET(0x13FD09E0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__JUDGEALIGNDATAINDEX_G__GETALIGNDATAINDEX_45_0_OFFSET UNITYSDK_OFFSET(0x13FCDCB0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__JUDGEALIGNDATAINDEX_G__GETALIGNDATAINDEX_45_2_OFFSET UNITYSDK_OFFSET(0x13FCDE40)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__JUDGEALIGNDATAINDEX_G__GETSCROLLDISTANCE_45_1_OFFSET UNITYSDK_OFFSET(0x13FD0B60)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__SCROLLTOSHOWTARGETWITHOUTANIM_G__GETSCROLLDIRECTION_35_0_OFFSET UNITYSDK_OFFSET(0x13FC96E0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__SCROLLTOTARGETINNER_G__GETDISTANCETOVISIBLE_38_1_OFFSET UNITYSDK_OFFSET(0x13FD09C0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__SCROLLTOTARGETINNER_G__GETNEARESTDATAINDEX_38_0_OFFSET UNITYSDK_OFFSET(0x13FCB750)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__SCROLLTOTARGET_G__INNER_29_0_OFFSET UNITYSDK_OFFSET(0x13FC6D00)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET___BASE_ONCLEARALLITEMDATAS_OFFSET UNITYSDK_OFFSET(0x13FD0DD0)
#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET___BASE_ONINITDATA_OFFSET UNITYSDK_OFFSET(0x13FD0E60)

inline static constexpr unsigned int MonoUITableScrollV2_TableScrollPluginScrollToTarget_TypeDefinitionIndex = 41665;

class MonoUITableScrollV2_TableScrollPluginScrollToTarget : public ::MonoUITableScrollV2_TableScrollPlugin
{
public:
	::System::Boolean _tempParamFor1_0; // 0x18

	::System::Void _ctor(::NAPScrollView::DataStruct::IScrollViewPluginServiceProvider* pluginServices)
	{
		return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::IScrollViewPluginServiceProvider*))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CTOR_OFFSET))(this, pluginServices);
	}

	::System::Void OnInitData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_ONINITDATA_OFFSET))(this);
	}

	::System::Void ClearPendingTarget()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_CLEARPENDINGTARGET_OFFSET))(this);
	}

	::System::Void OnClearAllItemDatas()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_ONCLEARALLITEMDATAS_OFFSET))(this);
	}

	::System::Int32 get__currentSelectAlignTargetDataIndex()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET__CURRENTSELECTALIGNTARGETDATAINDEX_OFFSET))(this);
	}

	::System::Void set__currentSelectAlignTargetDataIndex(::System::Int32 value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SET__CURRENTSELECTALIGNTARGETDATAINDEX_OFFSET))(this, value);
	}

	::UnityEngine::RectTransform* get__currentSelectAlignTargetRectTransform()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET__CURRENTSELECTALIGNTARGETRECTTRANSFORM_OFFSET))(this);
	}

	::System::Void set__currentSelectAlignTargetRectTransform(::UnityEngine::RectTransform* value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SET__CURRENTSELECTALIGNTARGETRECTTRANSFORM_OFFSET))(this, value);
	}

	::System::Boolean get_LoopScroll()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_LOOPSCROLL_OFFSET))(this);
	}

	::System::Boolean get_SimpleMode()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_SIMPLEMODE_OFFSET))(this);
	}

	::NAPScrollView::DataStruct::IScrollViewLogicService* get_logic()
	{
		return ((::NAPScrollView::DataStruct::IScrollViewLogicService*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_LOGIC_OFFSET))(this);
	}

	::System::Boolean get_CanNotMoveRuntime()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_CANNOTMOVERUNTIME_OFFSET))(this);
	}

	::System::Boolean get_isDragging()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_ISDRAGGING_OFFSET))(this);
	}

	::System::Boolean get_isDraggingScrollBar()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_ISDRAGGINGSCROLLBAR_OFFSET))(this);
	}

	::System::Boolean get_m_inited()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_M_INITED_OFFSET))(this);
	}

	::System::Int32 get_rawDataCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_RAWDATACOUNT_OFFSET))(this);
	}

	::System::Boolean get_ManualMode()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET_MANUALMODE_OFFSET))(this);
	}

	::NAPScrollView::DataStruct::ScrollToTargetResult ScrollToTarget(::NAPScrollView::DataStruct::ScrollToTargetContext context)
	{
		return ((::NAPScrollView::DataStruct::ScrollToTargetResult(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOTARGET_OFFSET))(this, context);
	}

	::NAPScrollView::DataStruct::ScrollToTargetResult ScrollDelta(::System::Single delta, ::System::Boolean hasAnim)
	{
		return ((::NAPScrollView::DataStruct::ScrollToTargetResult(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLDELTA_OFFSET))(this, delta, hasAnim);
	}

	::System::Void OnAfterRefreshGameObject()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_ONAFTERREFRESHGAMEOBJECT_OFFSET))(this);
	}

	::System::Void OnSelectItemWhenNotInit(::System::Int32 dataIndex)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_ONSELECTITEMWHENNOTINIT_OFFSET))(this, dataIndex);
	}

	::System::Void CheckScrollDataIndex()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_CHECKSCROLLDATAINDEX_OFFSET))(this);
	}

	::System::Void ScrollToShowTarget(::System::Int32 dataIndex, ::System::Nullable_1<::System::Boolean> toEnd, ::System::Nullable_1<::System::Int32> fromDataIndex)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::Boolean>, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOSHOWTARGET_OFFSET))(this, dataIndex, toEnd, fromDataIndex);
	}

	::System::Void ScrollToShowTargetWithoutAnim(::System::Int32 dataIndex, ::System::Nullable_1<::System::Boolean> toEnd, ::System::Nullable_1<::System::Int32> fromDataIndex)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::Boolean>, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOSHOWTARGETWITHOUTANIM_OFFSET))(this, dataIndex, toEnd, fromDataIndex);
	}

	::System::Void ScrollToShowTarget_1(::UnityEngine::RectTransform* trans)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOSHOWTARGET_1_OFFSET))(this, trans);
	}

	::System::Void DebugLog(::NAPScrollView::DataStruct::ScrollToTargetContext& context, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam, ::NAPScrollView::DataStruct::ScrollToTargetResult& scrollToTargetResult)
	{
		return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext&, ::MonoUITableScrollV2_ScrollParams_AlignParam*, ::NAPScrollView::DataStruct::ScrollToTargetResult&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_DEBUGLOG_OFFSET))(this, context, alignParam, scrollToTargetResult);
	}

	::System::Void ScrollToTargetInner(::NAPScrollView::DataStruct::ScrollToTargetContext context, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam, ::NAPScrollView::DataStruct::ScrollToTargetResult& scrollToTargetResult)
	{
		return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext, ::MonoUITableScrollV2_ScrollParams_AlignParam*, ::NAPScrollView::DataStruct::ScrollToTargetResult&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOTARGETINNER_OFFSET))(this, context, alignParam, scrollToTargetResult);
	}

	::System::Void ScrollToTargetInner_1(::UnityEngine::RectTransform* rectTransform, ::System::Boolean withAnim, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam, ::NAPScrollView::DataStruct::ScrollToTargetResult& scrollToTargetResult)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Boolean, ::MonoUITableScrollV2_ScrollParams_AlignParam*, ::NAPScrollView::DataStruct::ScrollToTargetResult&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOTARGETINNER_1_OFFSET))(this, rectTransform, withAnim, alignParam, scrollToTargetResult);
	}

	::System::Void ScrollToTargetInnerWithoutAlignDataIndexOffset(::UnityEngine::RectTransform* rectTransform, ::System::Boolean withAnim, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam, ::NAPScrollView::DataStruct::ScrollToTargetResult& scrollToTargetResult)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Boolean, ::MonoUITableScrollV2_ScrollParams_AlignParam*, ::NAPScrollView::DataStruct::ScrollToTargetResult&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOTARGETINNERWITHOUTALIGNDATAINDEXOFFSET_OFFSET))(this, rectTransform, withAnim, alignParam, scrollToTargetResult);
	}

	::System::Void ScrollToTargetInnerWithoutAlignDataIndexOffset_1(::NAPScrollView::DataStruct::ScrollToTargetContext context, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam, ::NAPScrollView::DataStruct::ScrollToTargetResult& scrollToTargetResult)
	{
		return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext, ::MonoUITableScrollV2_ScrollParams_AlignParam*, ::NAPScrollView::DataStruct::ScrollToTargetResult&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOTARGETINNERWITHOUTALIGNDATAINDEXOFFSET_1_OFFSET))(this, context, alignParam, scrollToTargetResult);
	}

	::System::Void ScrollToTargetInner_2(::NAPScrollView::DataStruct::ScrollFloat start, ::NAPScrollView::DataStruct::ScrollFloat end, ::System::Boolean withAnim, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam, ::NAPScrollView::DataStruct::ScrollToTargetResult& scrollToTargetResult)
	{
		return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat, ::System::Boolean, ::MonoUITableScrollV2_ScrollParams_AlignParam*, ::NAPScrollView::DataStruct::ScrollToTargetResult&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SCROLLTOTARGETINNER_2_OFFSET))(this, start, end, withAnim, alignParam, scrollToTargetResult);
	}

	::UnityEngine::RectTransform* GetRealAlignRectTransform(::UnityEngine::RectTransform* rectTransform, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam)
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID, ::UnityEngine::RectTransform*, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GETREALALIGNRECTTRANSFORM_OFFSET))(this, rectTransform, alignParam);
	}

	::System::ValueTuple_2<::System::Int32, ::System::Int32> GetRealAlignDataIndexV2(::System::Int32 dataIndex, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID, ::System::Int32, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GETREALALIGNDATAINDEXV2_OFFSET))(this, dataIndex, alignParam);
	}

	::System::Int32 JudgeAlignDataIndex(::System::Int32 dataIndex, ::System::Int32 prevDataIndex, ::System::Int32 nextDataIndex, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_JUDGEALIGNDATAINDEX_OFFSET))(this, dataIndex, prevDataIndex, nextDataIndex, alignParam);
	}

	::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> CalSelectAlignTargetPositionV2(::NAPScrollView::DataStruct::ScrollFloat start, ::NAPScrollView::DataStruct::ScrollFloat end, ::NAPScrollView::DataStruct::ScrollFloat startOffset, ::NAPScrollView::DataStruct::ScrollFloat endOffset, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam)
	{
		return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_CALSELECTALIGNTARGETPOSITIONV2_OFFSET))(this, start, end, startOffset, endOffset, alignParam);
	}

	::System::Int32 get__scrollDataIndex()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET__SCROLLDATAINDEX_OFFSET))(this);
	}

	::System::Void set__scrollDataIndex(::System::Int32 value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SET__SCROLLDATAINDEX_OFFSET))(this, value);
	}

	::UnityEngine::RectTransform* get__scrollTransform()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET__SCROLLTRANSFORM_OFFSET))(this);
	}

	::System::Void set__scrollTransform(::UnityEngine::RectTransform* value)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SET__SCROLLTRANSFORM_OFFSET))(this, value);
	}

	::System::Nullable_1<::System::Boolean> get__consoleScrollToEnd()
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET__CONSOLESCROLLTOEND_OFFSET))(this);
	}

	::System::Void set__consoleScrollToEnd(::System::Nullable_1<::System::Boolean> value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SET__CONSOLESCROLLTOEND_OFFSET))(this, value);
	}

	::System::Nullable_1<::System::Int32> get__scrollFromDataIndex()
	{
		return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_GET__SCROLLFROMDATAINDEX_OFFSET))(this);
	}

	::System::Void set__scrollFromDataIndex(::System::Nullable_1<::System::Int32> value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET_SET__SCROLLFROMDATAINDEX_OFFSET))(this, value);
	}

	::System::Void _ScrollToTarget_g__Inner_29_0(::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass29_0& param_0)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass29_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__SCROLLTOTARGET_G__INNER_29_0_OFFSET))(this, param_0);
	}

	::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection _CheckScrollDataIndex_g__GetScrollDirection_33_0()
	{
		return ((::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CHECKSCROLLDATAINDEX_G__GETSCROLLDIRECTION_33_0_OFFSET))(this);
	}

	static ::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection _ScrollToShowTargetWithoutAnim_g__GetScrollDirection_35_0(::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass35_0& param_0)
	{
		return ((::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection(*)(::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass35_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__SCROLLTOSHOWTARGETWITHOUTANIM_G__GETSCROLLDIRECTION_35_0_OFFSET))(param_0);
	}

	::System::Int32 _ScrollToTargetInner_g__GetNearestDataIndex_38_0(::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass38_0& param_0, ::System::Object*& param_1)
	{
		return ((::System::Int32(*)(::PVOID, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass38_0&, ::System::Object*&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__SCROLLTOTARGETINNER_G__GETNEARESTDATAINDEX_38_0_OFFSET))(this, param_0, param_1);
	}

	static ::System::Int32 _ScrollToTargetInner_g__GetDistanceToVisible_38_1(::System::Int32 dataIndex_inner, ::System::Object*& param_1)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Object*&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__SCROLLTOTARGETINNER_G__GETDISTANCETOVISIBLE_38_1_OFFSET))(dataIndex_inner, param_1);
	}

	::System::Boolean _GetRealAlignRectTransform_g__IsMoveToEndV2_43_0(::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass43_0& param_0)
	{
		return ((::System::Boolean(*)(::PVOID, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass43_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__GETREALALIGNRECTTRANSFORM_G__ISMOVETOENDV2_43_0_OFFSET))(this, param_0);
	}

	::System::Int32 _GetRealAlignRectTransform_g__SelectActiveGameObject_43_1(::System::Int32 _siblingIndex, ::System::Boolean next, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass43_0& param_2)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Boolean, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass43_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__GETREALALIGNRECTTRANSFORM_G__SELECTACTIVEGAMEOBJECT_43_1_OFFSET))(this, _siblingIndex, next, param_2);
	}

	::System::Nullable_1<::System::Int32> _GetRealAlignRectTransform_g__SelectActiveGameObjectInner_43_2(::System::Int32 _siblingIndex, ::System::Boolean next, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass43_0& param_2)
	{
		return ((::System::Nullable_1<::System::Int32>(*)(::PVOID, ::System::Int32, ::System::Boolean, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass43_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__GETREALALIGNRECTTRANSFORM_G__SELECTACTIVEGAMEOBJECTINNER_43_2_OFFSET))(this, _siblingIndex, next, param_2);
	}

	::System::Int32 _GetRealAlignRectTransform_g__SelectActiveGameObjectByOffset_43_3(::System::Int32 _siblingIndex, ::System::Int32 offset, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass43_0& param_2)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass43_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__GETREALALIGNRECTTRANSFORM_G__SELECTACTIVEGAMEOBJECTBYOFFSET_43_3_OFFSET))(this, _siblingIndex, offset, param_2);
	}

	::System::Int32 _GetRealAlignDataIndexV2_g__GetPrevIndex_44_0(::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass44_0& param_0)
	{
		return ((::System::Int32(*)(::PVOID, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass44_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__GETREALALIGNDATAINDEXV2_G__GETPREVINDEX_44_0_OFFSET))(this, param_0);
	}

	::System::Int32 _GetRealAlignDataIndexV2_g__GetNextIndex_44_1(::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass44_0& param_0)
	{
		return ((::System::Int32(*)(::PVOID, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass44_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__GETREALALIGNDATAINDEXV2_G__GETNEXTINDEX_44_1_OFFSET))(this, param_0);
	}

	::System::ValueTuple_2<::System::Int32, ::System::Int32> _JudgeAlignDataIndex_g__GetAlignDataIndex_45_0(::System::Int32 prevDataIndex_inner, ::System::Int32 nextDataIndex_inner, ::System::Int32 start_inner, ::System::Int32 end_inner, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass45_0& param_4)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass45_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__JUDGEALIGNDATAINDEX_G__GETALIGNDATAINDEX_45_0_OFFSET))(this, prevDataIndex_inner, nextDataIndex_inner, start_inner, end_inner, param_4);
	}

	::System::Int32 _JudgeAlignDataIndex_g__GetScrollDistance_45_1(::System::Int32 dataIndex_inner, ::System::Int32 start_inner, ::System::Int32 end_inner, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass45_0& param_3)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass45_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__JUDGEALIGNDATAINDEX_G__GETSCROLLDISTANCE_45_1_OFFSET))(this, dataIndex_inner, start_inner, end_inner, param_3);
	}

	::System::ValueTuple_2<::System::Int32, ::System::Int32> _JudgeAlignDataIndex_g__GetAlignDataIndex_45_2(::System::Int32 prevDataIndex_inner, ::System::Int32 nextDataIndex_inner, ::System::Int32 center_inner, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass45_0& param_3)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass45_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__JUDGEALIGNDATAINDEX_G__GETALIGNDATAINDEX_45_2_OFFSET))(this, prevDataIndex_inner, nextDataIndex_inner, center_inner, param_3);
	}

	::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> _CalSelectAlignTargetPositionV2_g__CalAlignTargetPosition_Center_46_0(::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass46_0& param_0)
	{
		return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass46_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CALSELECTALIGNTARGETPOSITIONV2_G__CALALIGNTARGETPOSITION_CENTER_46_0_OFFSET))(this, param_0);
	}

	::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> _CalSelectAlignTargetPositionV2_g__CalGridAlignTargetPosition_Start_46_1(::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass46_0& param_0)
	{
		return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass46_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CALSELECTALIGNTARGETPOSITIONV2_G__CALGRIDALIGNTARGETPOSITION_START_46_1_OFFSET))(this, param_0);
	}

	::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> _CalSelectAlignTargetPositionV2_g__CalGridAlignTargetPosition_End_46_2(::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass46_0& param_0)
	{
		return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass46_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CALSELECTALIGNTARGETPOSITIONV2_G__CALGRIDALIGNTARGETPOSITION_END_46_2_OFFSET))(this, param_0);
	}

	::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> _CalSelectAlignTargetPositionV2_g__CalAlignTargetPosition_Visible_46_3(::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass46_0& param_0)
	{
		return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass46_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CALSELECTALIGNTARGETPOSITIONV2_G__CALALIGNTARGETPOSITION_VISIBLE_46_3_OFFSET))(this, param_0);
	}

	::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> _CalSelectAlignTargetPositionV2_g__CalAlignTargetPosition_CustomRange_46_4(::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass46_0& param_0)
	{
		return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::MonoUITableScrollV2_TableScrollPluginScrollToTarget___c__DisplayClass46_0&))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET__CALSELECTALIGNTARGETPOSITIONV2_G__CALALIGNTARGETPOSITION_CUSTOMRANGE_46_4_OFFSET))(this, param_0);
	}

	::System::Void __base_OnClearAllItemDatas()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET___BASE_ONCLEARALLITEMDATAS_OFFSET))(this);
	}

	::System::Void __base_OnInitData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINSCROLLTOTARGET___BASE_ONINITDATA_OFFSET))(this);
	}
};
