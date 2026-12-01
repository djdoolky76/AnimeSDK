#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollFloat.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetContext_AlignParamType.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetContext_ScrollDirection.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NAPScrollView/DataStruct/NotSimpleScrollToTargetService___c__DisplayClass74_0.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollBounds.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetContext.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetResult.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MonoUITableScrollV2_ScrollParams_AlignParam;
namespace NAPScrollView::DataStruct { class NotSimpleScrollService; }
namespace NAPScrollView::DataStruct { class NotSimpleScrollViewAdapterServices; }
namespace NAPScrollView::DataStruct { class ScrollViewRuntimeState; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }
namespace UnityEngine { class RectTransform; }

#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_CALSELECTALIGNTARGETPOSITION_1_OFFSET UNITYSDK_OFFSET(0x13E82550)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_CALSELECTALIGNTARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x13E7C640)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_CLAMPALIGNDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13E7ABE0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_CLEARPENDINGTARGET_OFFSET UNITYSDK_OFFSET(0x13E756E0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_CONSUMEPENDINGTARGET_OFFSET UNITYSDK_OFFSET(0x13E7FBF0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_DATAINDEXTOVECTOR_OFFSET UNITYSDK_OFFSET(0x13E73B30)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETALIGNDATAINDEXFORCENTER_OFFSET UNITYSDK_OFFSET(0x13E82420)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETALIGNDATAINDEXFORVISIBLE_OFFSET UNITYSDK_OFFSET(0x13E82320)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETCUSTOMRANGEBYBOUNDS_OFFSET UNITYSDK_OFFSET(0x13E7EFF0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETCUSTOMRANGEBYINDEX_OFFSET UNITYSDK_OFFSET(0x13E7E7D0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETCUSTOMRANGEBYRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13E7EE30)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETCUSTOMRANGEBYSCROLLBOUNDS_OFFSET UNITYSDK_OFFSET(0x13E7E930)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETREALALIGNDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13E7A980)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETREALTARGETTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13E7BD90)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETSCROLLDISTANCE_OFFSET UNITYSDK_OFFSET(0x13E824B0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETTARGETVIEWRANGE_OFFSET UNITYSDK_OFFSET(0x13E7F170)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETWINDOWITEMDISTANCE_OFFSET UNITYSDK_OFFSET(0x13E7C530)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET_AUTOFORLOOP_OFFSET UNITYSDK_OFFSET(0x13E77D70)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET_HASPENDINGTARGET_OFFSET UNITYSDK_OFFSET(0x13E75340)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET_PENDINGTARGETDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13E754F0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET_RT_OFFSET UNITYSDK_OFFSET(0x13E74D90)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET__CONSOLESCROLLTOEND_OFFSET UNITYSDK_OFFSET(0x13E74F40)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET__SCROLLALIGNPARAMTYPE_OFFSET UNITYSDK_OFFSET(0x13E750E0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET__SCROLLDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13E74DC0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET__SCROLLFROMDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13E75010)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET__SCROLLOVERRIDEALIGNPARAM_OFFSET UNITYSDK_OFFSET(0x13E751A0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET__SCROLLTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13E74E80)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_ISCONTENTWITHINVIEW_OFFSET UNITYSDK_OFFSET(0x13E80B10)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_ISMOVETOEND_OFFSET UNITYSDK_OFFSET(0x13E80060)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_ISTARGETROWFULLYVISIBLE_OFFSET UNITYSDK_OFFSET(0x13E80450)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_JUDGEALIGNDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13E81B40)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13E752F0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_PREPAREIMMEDIATEPOSITIONING_OFFSET UNITYSDK_OFFSET(0x13E79FC0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_REBINDVISIBLEWINDOWDATA_OFFSET UNITYSDK_OFFSET(0x13E7C5D0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_RESOLVEALIGNPARAM_OFFSET UNITYSDK_OFFSET(0x13E7A720)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_RESOLVEALIGNTOREALVIEWEDGE_OFFSET UNITYSDK_OFFSET(0x13E7A200)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_RESOLVEFOCUSBOUNDARYCONTEXT_OFFSET UNITYSDK_OFFSET(0x13E78110)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_RESOLVESCROLLTOEND_OFFSET UNITYSDK_OFFSET(0x13E7C090)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_ROUNDDATAINDEXNEAREST_OFFSET UNITYSDK_OFFSET(0x13E7FE30)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_ROUNDDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13E73980)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOEND_OFFSET UNITYSDK_OFFSET(0x13E7DD70)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOSHOWTARGETWITHOUTANIM_OFFSET UNITYSDK_OFFSET(0x13E769D0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOSHOWWORLDRECT_OFFSET UNITYSDK_OFFSET(0x13E7E590)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOSTART_OFFSET UNITYSDK_OFFSET(0x13E7E180)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOTARGETINDEXINNER_OFFSET UNITYSDK_OFFSET(0x13E7D150)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOTARGETINDEX_OFFSET UNITYSDK_OFFSET(0x13E7B9B0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOTARGETWITHINSTANTJUMP_OFFSET UNITYSDK_OFFSET(0x13E79340)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOTARGETWITHOUTINSTANTJUMP_OFFSET UNITYSDK_OFFSET(0x13E78740)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOTARGET_OFFSET UNITYSDK_OFFSET(0x13E76C80)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SETINITPENDINGSCROLLTARGET_1_OFFSET UNITYSDK_OFFSET(0x13E75C80)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SETINITPENDINGSCROLLTARGET_2_OFFSET UNITYSDK_OFFSET(0x13E75D00)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SETINITPENDINGSCROLLTARGET_OFFSET UNITYSDK_OFFSET(0x13E75BE0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SET__CONSOLESCROLLTOEND_OFFSET UNITYSDK_OFFSET(0x13E74F90)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SET__SCROLLALIGNPARAMTYPE_OFFSET UNITYSDK_OFFSET(0x13E75120)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SET__SCROLLDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13E74E00)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SET__SCROLLFROMDATAINDEX_OFFSET UNITYSDK_OFFSET(0x13E75060)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SET__SCROLLOVERRIDEALIGNPARAM_OFFSET UNITYSDK_OFFSET(0x13E751E0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SET__SCROLLTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13E74EC0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_TOENDVALUE_OFFSET UNITYSDK_OFFSET(0x13E837C0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_TOSCROLLDIRECTION_OFFSET UNITYSDK_OFFSET(0x13E76470)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_TRYINSTANTJUMPTOTARGET_OFFSET UNITYSDK_OFFSET(0x13E7AE00)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_TRYSCROLLBYOVERINDEXDELTA_OFFSET UNITYSDK_OFFSET(0x13E7C6E0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_WILLTARGETROWBEFULLYVISIBLE_OFFSET UNITYSDK_OFFSET(0x13E80F40)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE__CALSELECTALIGNTARGETPOSITION_G__CALALIGNTARGETPOSITIONCENTER_74_0_OFFSET UNITYSDK_OFFSET(0x13E82FB0)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE__CALSELECTALIGNTARGETPOSITION_G__CALALIGNTARGETPOSITIONCUSTOMRANGE_74_2_OFFSET UNITYSDK_OFFSET(0x13E83200)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE__CALSELECTALIGNTARGETPOSITION_G__CALALIGNTARGETPOSITIONVISIBLE_74_1_OFFSET UNITYSDK_OFFSET(0x13E82970)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x13E75260)
#define NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE___CTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x13E83820)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int NotSimpleScrollToTargetService_TypeDefinitionIndex = 92539;

	class NotSimpleScrollToTargetService : public ::System::Object
	{
	public:
		// static const ::System::Single LoopShiftThresholdScreens; // 0x0
		::System::Action* _dampImmediately; // 0x10
		::NAPScrollView::DataStruct::NotSimpleScrollViewAdapterServices* _services; // 0x18
		::System::Func_5<::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat, ::System::Object*, ::System::Boolean, ::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>>* _calculateTarget; // 0x20
		::NAPScrollView::DataStruct::NotSimpleScrollService* _scrollService; // 0x28

		::System::Void _ctor(::NAPScrollView::DataStruct::NotSimpleScrollViewAdapterServices* services, ::NAPScrollView::DataStruct::NotSimpleScrollService* scrollService)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::NotSimpleScrollViewAdapterServices*, ::NAPScrollView::DataStruct::NotSimpleScrollService*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE__CTOR_OFFSET))(this, services, scrollService);
		}

		::NAPScrollView::DataStruct::ScrollViewRuntimeState* get_Rt()
		{
			return ((::NAPScrollView::DataStruct::ScrollViewRuntimeState*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET_RT_OFFSET))(this);
		}

		::System::Int32 get__scrollDataIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET__SCROLLDATAINDEX_OFFSET))(this);
		}

		::System::Void set__scrollDataIndex(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SET__SCROLLDATAINDEX_OFFSET))(this, value);
		}

		::UnityEngine::RectTransform* get__scrollTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET__SCROLLTRANSFORM_OFFSET))(this);
		}

		::System::Void set__scrollTransform(::UnityEngine::RectTransform* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SET__SCROLLTRANSFORM_OFFSET))(this, value);
		}

		::System::Nullable_1<::System::Boolean> get__consoleScrollToEnd()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET__CONSOLESCROLLTOEND_OFFSET))(this);
		}

		::System::Void set__consoleScrollToEnd(::System::Nullable_1<::System::Boolean> value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SET__CONSOLESCROLLTOEND_OFFSET))(this, value);
		}

		::System::Nullable_1<::System::Int32> get__scrollFromDataIndex()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET__SCROLLFROMDATAINDEX_OFFSET))(this);
		}

		::System::Void set__scrollFromDataIndex(::System::Nullable_1<::System::Int32> value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SET__SCROLLFROMDATAINDEX_OFFSET))(this, value);
		}

		::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType get__scrollAlignParamType()
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET__SCROLLALIGNPARAMTYPE_OFFSET))(this);
		}

		::System::Void set__scrollAlignParamType(::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType value)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SET__SCROLLALIGNPARAMTYPE_OFFSET))(this, value);
		}

		::MonoUITableScrollV2_ScrollParams_AlignParam* get__scrollOverrideAlignParam()
		{
			return ((::MonoUITableScrollV2_ScrollParams_AlignParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET__SCROLLOVERRIDEALIGNPARAM_OFFSET))(this);
		}

		::System::Void set__scrollOverrideAlignParam(::MonoUITableScrollV2_ScrollParams_AlignParam* value)
		{
			return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SET__SCROLLOVERRIDEALIGNPARAM_OFFSET))(this, value);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean get_HasPendingTarget()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET_HASPENDINGTARGET_OFFSET))(this);
		}

		::System::Int32 get_PendingTargetDataIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET_PENDINGTARGETDATAINDEX_OFFSET))(this);
		}

		::System::Void ClearPendingTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_CLEARPENDINGTARGET_OFFSET))(this);
		}

		::System::Void SetInitPendingScrollTarget(::System::Int32 dataIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SETINITPENDINGSCROLLTARGET_OFFSET))(this, dataIndex);
		}

		::System::Void SetInitPendingScrollTarget_1(::System::Int32 dataIndex, ::System::Nullable_1<::System::Boolean> toEnd, ::System::Nullable_1<::System::Int32> fromDataIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::Boolean>, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SETINITPENDINGSCROLLTARGET_1_OFFSET))(this, dataIndex, toEnd, fromDataIndex);
		}

		::System::Void SetInitPendingScrollTarget_2(::System::Int32 dataIndex, ::System::Nullable_1<::System::Boolean> toEnd, ::System::Nullable_1<::System::Int32> fromDataIndex, ::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType alignParamType, ::MonoUITableScrollV2_ScrollParams_AlignParam* overrideAlignParam)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::Boolean>, ::System::Nullable_1<::System::Int32>, ::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SETINITPENDINGSCROLLTARGET_2_OFFSET))(this, dataIndex, toEnd, fromDataIndex, alignParamType, overrideAlignParam);
		}

		::System::Void ScrollToShowTargetWithoutAnim(::System::Int32 dataIndex, ::System::Nullable_1<::System::Boolean> toEnd, ::System::Nullable_1<::System::Int32> fromDataIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::Boolean>, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOSHOWTARGETWITHOUTANIM_OFFSET))(this, dataIndex, toEnd, fromDataIndex);
		}

		::System::Boolean get_AutoForLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GET_AUTOFORLOOP_OFFSET))(this);
		}

		::NAPScrollView::DataStruct::ScrollToTargetResult ScrollToTarget(::NAPScrollView::DataStruct::ScrollToTargetContext context)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetResult(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOTARGET_OFFSET))(this, context);
		}

		::NAPScrollView::DataStruct::ScrollToTargetResult ScrollToTargetWithInstantJump(::NAPScrollView::DataStruct::ScrollToTargetContext context)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetResult(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOTARGETWITHINSTANTJUMP_OFFSET))(this, context);
		}

		::System::Void TryInstantJumpToTarget(::System::Int32 targetDataIndex, ::NAPScrollView::DataStruct::ScrollToTargetContext context)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::NAPScrollView::DataStruct::ScrollToTargetContext))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_TRYINSTANTJUMPTOTARGET_OFFSET))(this, targetDataIndex, context);
		}

		::NAPScrollView::DataStruct::ScrollToTargetResult ScrollToTargetIndex(::System::Int32 targetIndex, ::NAPScrollView::DataStruct::ScrollToTargetContext context)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetResult(*)(::PVOID, ::System::Int32, ::NAPScrollView::DataStruct::ScrollToTargetContext))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOTARGETINDEX_OFFSET))(this, targetIndex, context);
		}

		::System::Boolean TryScrollByOverIndexDelta(::System::Int32 targetIndex, ::NAPScrollView::DataStruct::ScrollToTargetContext context, ::NAPScrollView::DataStruct::ScrollToTargetResult& result)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NAPScrollView::DataStruct::ScrollToTargetContext, ::NAPScrollView::DataStruct::ScrollToTargetResult&))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_TRYSCROLLBYOVERINDEXDELTA_OFFSET))(this, targetIndex, context, result);
		}

		::NAPScrollView::DataStruct::ScrollToTargetResult ScrollToTargetIndexInner(::System::Int32 targetIndex, ::NAPScrollView::DataStruct::ScrollToTargetContext context)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetResult(*)(::PVOID, ::System::Int32, ::NAPScrollView::DataStruct::ScrollToTargetContext))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOTARGETINDEXINNER_OFFSET))(this, targetIndex, context);
		}

		::UnityEngine::RectTransform* GetRealTargetTransform(::System::Int32 dataIndex)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETREALTARGETTRANSFORM_OFFSET))(this, dataIndex);
		}

		::System::Void RebindVisibleWindowData(::System::Int32 dataIndexDelta)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_REBINDVISIBLEWINDOWDATA_OFFSET))(this, dataIndexDelta);
		}

		static ::System::Int32 GetWindowItemDistance(::System::Int32 front, ::System::Int32 back, ::System::Int32 target, ::System::Int32 count, ::System::Boolean loop, ::System::Boolean toEnd)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETWINDOWITEMDISTANCE_OFFSET))(front, back, target, count, loop, toEnd);
		}

		::System::Boolean ResolveScrollToEnd(::NAPScrollView::DataStruct::ScrollToTargetContext context, ::System::Int32 targetIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_RESOLVESCROLLTOEND_OFFSET))(this, context, targetIndex);
		}

		::NAPScrollView::DataStruct::ScrollToTargetResult ScrollToTargetWithoutInstantJump(::NAPScrollView::DataStruct::ScrollToTargetContext context)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetResult(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOTARGETWITHOUTINSTANTJUMP_OFFSET))(this, context);
		}

		::System::Boolean PrepareImmediatePositioning(::NAPScrollView::DataStruct::ScrollToTargetContext context, ::NAPScrollView::DataStruct::ScrollToTargetResult& result)
		{
			return ((::System::Boolean(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext, ::NAPScrollView::DataStruct::ScrollToTargetResult&))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_PREPAREIMMEDIATEPOSITIONING_OFFSET))(this, context, result);
		}

		::NAPScrollView::DataStruct::ScrollToTargetResult ScrollToEnd(::System::Boolean hasAnim)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetResult(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOEND_OFFSET))(this, hasAnim);
		}

		::NAPScrollView::DataStruct::ScrollToTargetResult ScrollToStart(::System::Boolean hasAnim)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetResult(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOSTART_OFFSET))(this, hasAnim);
		}

		::NAPScrollView::DataStruct::ScrollToTargetResult ScrollToShowWorldRect(::UnityEngine::Vector3 worldPointA, ::UnityEngine::Vector3 worldPointB, ::System::Boolean hasAnim, ::System::Single padding)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetResult(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_SCROLLTOSHOWWORLDRECT_OFFSET))(this, worldPointA, worldPointB, hasAnim, padding);
		}

		::UnityEngine::Vector2 GetCustomRangeByIndex(::System::Int32 dataIndex)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETCUSTOMRANGEBYINDEX_OFFSET))(this, dataIndex);
		}

		::UnityEngine::Vector2 GetCustomRangeByRectTransform(::UnityEngine::RectTransform* trans)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETCUSTOMRANGEBYRECTTRANSFORM_OFFSET))(this, trans);
		}

		::UnityEngine::Vector2 GetCustomRangeByBounds(::UnityEngine::Bounds bounds)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETCUSTOMRANGEBYBOUNDS_OFFSET))(this, bounds);
		}

		::System::ValueTuple_2<::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat> GetTargetViewRange(::System::Boolean alignToRealViewEdge)
		{
			return ((::System::ValueTuple_2<::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETTARGETVIEWRANGE_OFFSET))(this, alignToRealViewEdge);
		}

		::UnityEngine::Vector2 GetCustomRangeByScrollBounds(::NAPScrollView::DataStruct::ScrollBounds bounds)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollBounds))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETCUSTOMRANGEBYSCROLLBOUNDS_OFFSET))(this, bounds);
		}

		::System::Void ConsumePendingTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_CONSUMEPENDINGTARGET_OFFSET))(this);
		}

		::System::Int32 RoundDataIndexNearest(::System::Int32 from, ::System::Int32 to)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_ROUNDDATAINDEXNEAREST_OFFSET))(this, from, to);
		}

		::System::Int32 RoundDataIndex(::System::Int32 dataIndex)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_ROUNDDATAINDEX_OFFSET))(this, dataIndex);
		}

		::System::Int32 ClampAlignDataIndex(::System::Int32 dataIndex)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_CLAMPALIGNDATAINDEX_OFFSET))(this, dataIndex);
		}

		::System::ValueTuple_2<::System::Int32, ::System::Int32> DataIndexToVector(::System::Int32 dataIndex)
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_DATAINDEXTOVECTOR_OFFSET))(this, dataIndex);
		}

		::System::Nullable_1<::System::Boolean> IsMoveToEnd(::System::Int32 toIndex, ::System::Nullable_1<::System::Int32> fromIndex)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_ISMOVETOEND_OFFSET))(this, toIndex, fromIndex);
		}

		::NAPScrollView::DataStruct::ScrollToTargetContext ResolveFocusBoundaryContext(::NAPScrollView::DataStruct::ScrollToTargetContext context)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_RESOLVEFOCUSBOUNDARYCONTEXT_OFFSET))(this, context);
		}

		::System::Boolean IsContentWithinView(::System::Int32 count)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_ISCONTENTWITHINVIEW_OFFSET))(this, count);
		}

		::System::Boolean IsTargetRowFullyVisible(::System::Int32 dataIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_ISTARGETROWFULLYVISIBLE_OFFSET))(this, dataIndex);
		}

		::System::Boolean WillTargetRowBeFullyVisible(::System::Int32 dataIndex, ::System::Int32 alignDataIndex, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_WILLTARGETROWBEFULLYVISIBLE_OFFSET))(this, dataIndex, alignDataIndex, alignParam);
		}

		::System::Int32 GetRealAlignDataIndex(::NAPScrollView::DataStruct::ScrollToTargetContext context, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam)
		{
			return ((::System::Int32(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETREALALIGNDATAINDEX_OFFSET))(this, context, alignParam);
		}

		::System::Int32 JudgeAlignDataIndex(::System::Int32 dataIndex, ::System::Int32 prevDataIndex, ::System::Int32 nextDataIndex, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_JUDGEALIGNDATAINDEX_OFFSET))(this, dataIndex, prevDataIndex, nextDataIndex, alignParam);
		}

		::System::ValueTuple_2<::System::Int32, ::System::Int32> GetAlignDataIndexForVisible(::System::Int32 prevDataIndex, ::System::Int32 nextDataIndex, ::System::Int32 start, ::System::Int32 end, ::System::Int32 dataIndex)
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETALIGNDATAINDEXFORVISIBLE_OFFSET))(this, prevDataIndex, nextDataIndex, start, end, dataIndex);
		}

		::System::Int32 GetScrollDistance(::System::Int32 dataIndex, ::System::Int32 start, ::System::Int32 end)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETSCROLLDISTANCE_OFFSET))(this, dataIndex, start, end);
		}

		::System::ValueTuple_2<::System::Int32, ::System::Int32> GetAlignDataIndexForCenter(::System::Int32 prevDataIndex, ::System::Int32 nextDataIndex, ::System::Int32 center)
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_GETALIGNDATAINDEXFORCENTER_OFFSET))(this, prevDataIndex, nextDataIndex, center);
		}

		::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> CalSelectAlignTargetPosition(::NAPScrollView::DataStruct::ScrollFloat start, ::NAPScrollView::DataStruct::ScrollFloat end, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam)
		{
			return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_CALSELECTALIGNTARGETPOSITION_OFFSET))(this, start, end, alignParam);
		}

		::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> CalSelectAlignTargetPosition_1(::NAPScrollView::DataStruct::ScrollFloat start, ::NAPScrollView::DataStruct::ScrollFloat end, ::MonoUITableScrollV2_ScrollParams_AlignParam* alignParam, ::System::Boolean alignToRealViewEdge)
		{
			return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat, ::MonoUITableScrollV2_ScrollParams_AlignParam*, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_CALSELECTALIGNTARGETPOSITION_1_OFFSET))(this, start, end, alignParam, alignToRealViewEdge);
		}

		::System::Boolean ResolveAlignToRealViewEdge(::NAPScrollView::DataStruct::ScrollToTargetContext context)
		{
			return ((::System::Boolean(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_RESOLVEALIGNTOREALVIEWEDGE_OFFSET))(this, context);
		}

		::MonoUITableScrollV2_ScrollParams_AlignParam* ResolveAlignParam(::NAPScrollView::DataStruct::ScrollToTargetContext context)
		{
			return ((::MonoUITableScrollV2_ScrollParams_AlignParam*(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_RESOLVEALIGNPARAM_OFFSET))(this, context);
		}

		static ::System::Nullable_1<::System::Boolean> ToEndValue(::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection direction)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_TOENDVALUE_OFFSET))(direction);
		}

		static ::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection ToScrollDirection(::System::Nullable_1<::System::Boolean> toEnd)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection(*)(::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE_TOSCROLLDIRECTION_OFFSET))(toEnd);
		}

		::System::Void __ctor_b__25_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE___CTOR_B__25_0_OFFSET))(this);
		}

		::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> _CalSelectAlignTargetPosition_g__CalAlignTargetPositionCenter_74_0(::NAPScrollView::DataStruct::NotSimpleScrollToTargetService___c__DisplayClass74_0& param_0)
		{
			return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::NAPScrollView::DataStruct::NotSimpleScrollToTargetService___c__DisplayClass74_0&))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE__CALSELECTALIGNTARGETPOSITION_G__CALALIGNTARGETPOSITIONCENTER_74_0_OFFSET))(this, param_0);
		}

		::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> _CalSelectAlignTargetPosition_g__CalAlignTargetPositionVisible_74_1(::NAPScrollView::DataStruct::NotSimpleScrollToTargetService___c__DisplayClass74_0& param_0)
		{
			return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::NAPScrollView::DataStruct::NotSimpleScrollToTargetService___c__DisplayClass74_0&))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE__CALSELECTALIGNTARGETPOSITION_G__CALALIGNTARGETPOSITIONVISIBLE_74_1_OFFSET))(this, param_0);
		}

		::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat> _CalSelectAlignTargetPosition_g__CalAlignTargetPositionCustomRange_74_2(::NAPScrollView::DataStruct::NotSimpleScrollToTargetService___c__DisplayClass74_0& param_0)
		{
			return ((::System::Nullable_1<::NAPScrollView::DataStruct::ScrollFloat>(*)(::PVOID, ::NAPScrollView::DataStruct::NotSimpleScrollToTargetService___c__DisplayClass74_0&))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_NOTSIMPLESCROLLTOTARGETSERVICE__CALSELECTALIGNTARGETPOSITION_G__CALALIGNTARGETPOSITIONCUSTOMRANGE_74_2_OFFSET))(this, param_0);
		}
	};
}
