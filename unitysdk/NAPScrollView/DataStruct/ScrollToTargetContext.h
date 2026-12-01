#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAPScrollView/DataStruct/MoveContext.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetContext_AlignParamType.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetContext_BoundaryTarget.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetContext_ScrollDirection.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MonoUITableScrollV2_ScrollParams_AlignParam;
namespace UnityEngine { class RectTransform; }

#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_FORBOUNDARY_OFFSET UNITYSDK_OFFSET(0x140C26C0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_FORDELTA_OFFSET UNITYSDK_OFFSET(0x140C2C40)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_FORMOVE_OFFSET UNITYSDK_OFFSET(0x140C2F50)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_FORWORLDRECT_OFFSET UNITYSDK_OFFSET(0x140C31C0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_ALIGNPARAMTYPE_OFFSET UNITYSDK_OFFSET(0x30B3D0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_ALIGNTOREALVIEWEDGE_OFFSET UNITYSDK_OFFSET(0x789150)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_BOUNDARYTARGET_OFFSET UNITYSDK_OFFSET(0x5D0BC0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_ENABLEOVERINDEX_OFFSET UNITYSDK_OFFSET(0x789130)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_FOCUSBOUNDARYALIGNMENT_OFFSET UNITYSDK_OFFSET(0x789170)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_FROMDATAINDEX_OFFSET UNITYSDK_OFFSET(0x789110)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_HASANIM_OFFSET UNITYSDK_OFFSET(0x409D70)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_HASGEOMETRICTARGET_OFFSET UNITYSDK_OFFSET(0x788FC0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_HASWORLDRECT_OFFSET UNITYSDK_OFFSET(0x788F20)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_MOVETHROUGHPARENT_OFFSET UNITYSDK_OFFSET(0x788F00)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_NOTINTERRUPTPRESCROLLIFCURNONEEDSCROLL_TEMPFOR1_0_OFFSET UNITYSDK_OFFSET(0x4CC2D0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_ONLYIFOUTSIDE_OFFSET UNITYSDK_OFFSET(0x788EA0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_OVERRIDEALIGNPARAM_OFFSET UNITYSDK_OFFSET(0x40B340)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_RELATIVEDELTA_OFFSET UNITYSDK_OFFSET(0x788EC0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_RELATIVEMOVE_OFFSET UNITYSDK_OFFSET(0x788EE0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_SCROLLDIRECTION_OFFSET UNITYSDK_OFFSET(0x7890F0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_TARGETDATAINDEX_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_TARGETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_TOBOTTOM_OFFSET UNITYSDK_OFFSET(0x778A30)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_WORLDPOINTA_OFFSET UNITYSDK_OFFSET(0x788F40)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_WORLDPOINTB_OFFSET UNITYSDK_OFFSET(0x788F70)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_WORLDRECTPADDING_OFFSET UNITYSDK_OFFSET(0x788FA0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_ALIGNPARAMTYPE_OFFSET UNITYSDK_OFFSET(0x38FE30)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_ALIGNTOREALVIEWEDGE_OFFSET UNITYSDK_OFFSET(0x789160)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_BOUNDARYTARGET_OFFSET UNITYSDK_OFFSET(0x63FBB0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_ENABLEOVERINDEX_OFFSET UNITYSDK_OFFSET(0x789140)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_FOCUSBOUNDARYALIGNMENT_OFFSET UNITYSDK_OFFSET(0x789180)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_FROMDATAINDEX_OFFSET UNITYSDK_OFFSET(0x789120)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_HASANIM_OFFSET UNITYSDK_OFFSET(0x6AE3F0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_HASWORLDRECT_OFFSET UNITYSDK_OFFSET(0x788F30)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_MOVETHROUGHPARENT_OFFSET UNITYSDK_OFFSET(0x788F10)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_NOTINTERRUPTPRESCROLLIFCURNONEEDSCROLL_TEMPFOR1_0_OFFSET UNITYSDK_OFFSET(0x788E80)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_ONLYIFOUTSIDE_OFFSET UNITYSDK_OFFSET(0x788EB0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_OVERRIDEALIGNPARAM_OFFSET UNITYSDK_OFFSET(0x7890E0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_RELATIVEDELTA_OFFSET UNITYSDK_OFFSET(0x788ED0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_RELATIVEMOVE_OFFSET UNITYSDK_OFFSET(0x788EF0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_SCROLLDIRECTION_OFFSET UNITYSDK_OFFSET(0x789100)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_TARGETDATAINDEX_OFFSET UNITYSDK_OFFSET(0x38C830)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_TARGETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x3F62E0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_TOBOTTOM_OFFSET UNITYSDK_OFFSET(0x788E90)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_WORLDPOINTA_OFFSET UNITYSDK_OFFSET(0x788F60)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_WORLDPOINTB_OFFSET UNITYSDK_OFFSET(0x788F90)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_WORLDRECTPADDING_OFFSET UNITYSDK_OFFSET(0x788FB0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHALIGNPARAMTYPE_OFFSET UNITYSDK_OFFSET(0x7892D0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHALIGNTOREALVIEWEDGE_OFFSET UNITYSDK_OFFSET(0x789780)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHENABLEOVERINDEX_OFFSET UNITYSDK_OFFSET(0x7896D0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHFOCUSBOUNDARYALIGNMENT_OFFSET UNITYSDK_OFFSET(0x789430)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHFROMDATAINDEX_OFFSET UNITYSDK_OFFSET(0x789620)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHHASANIM_OFFSET UNITYSDK_OFFSET(0x789390)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHNOTINTERRUPTPRESCROLLIFCURNONEEDSCROLL_TEMPFOR1_0_OFFSET UNITYSDK_OFFSET(0x789580)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHOVERRIDEALIGNPARAM_OFFSET UNITYSDK_OFFSET(0x789220)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHSCROLLDIRECTION_OFFSET UNITYSDK_OFFSET(0x7894E0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHTARGETDATAINDEX_OFFSET UNITYSDK_OFFSET(0x789030)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7891D0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x789190)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int ScrollToTargetContext_TypeDefinitionIndex = 48267;

	struct alignas(8) ScrollToTargetContext
	{
		::System::Int32 _targetDataIndex_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::RectTransform* _targetRectTransform_k__BackingField; // 0x18
		::System::Boolean _hasAnim_k__BackingField; // 0x20
		::System::Byte _padding1[0x3];
		::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType _alignParamType_k__BackingField; // 0x24
		::System::Boolean _notInterruptPreScrollIfCurNoNeedScroll_TempFor1_0_k__BackingField; // 0x28
		::System::Byte _padding2[0x3];
		::NAPScrollView::DataStruct::ScrollToTargetContext_BoundaryTarget _boundaryTarget_k__BackingField; // 0x2C
		::System::Boolean _toBottom_k__BackingField; // 0x30
		::System::Boolean _onlyIfOutside_k__BackingField; // 0x31
		::System::Byte _padding3[0x2];
		::System::Nullable_1<::System::Single> _relativeDelta_k__BackingField; // 0x34
		::System::Nullable_1<::NAPScrollView::DataStruct::MoveContext> _relativeMove_k__BackingField; // 0x3C
		::System::Byte _padding4[0x8];
		::System::Boolean _moveThroughParent_k__BackingField; // 0x4C
		::System::Boolean _hasWorldRect_k__BackingField; // 0x4D
		::System::Byte _padding5[0x2];
		::UnityEngine::Vector3 _worldPointA_k__BackingField; // 0x50
		::UnityEngine::Vector3 _worldPointB_k__BackingField; // 0x5C
		::System::Single _worldRectPadding_k__BackingField; // 0x68
		::System::Byte _padding6[0x4];
		::MonoUITableScrollV2_ScrollParams_AlignParam* _overrideAlignParam_k__BackingField; // 0x70
		::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection _scrollDirection_k__BackingField; // 0x78
		::System::Nullable_1<::System::Int32> _fromDataIndex_k__BackingField; // 0x7C
		::System::Nullable_1<::System::Boolean> _EnableOverIndex_k__BackingField; // 0x84
		::System::Boolean _alignToRealViewEdge_k__BackingField; // 0x86
		::System::Boolean _focusBoundaryAlignment_k__BackingField; // 0x87

		::System::Void _ctor(::System::Int32 targetDataIndex, ::System::Boolean hasAnim)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT__CTOR_OFFSET))(this, targetDataIndex, hasAnim);
		}

		::System::Void _ctor_1(::UnityEngine::RectTransform* targetRectTransform, ::System::Boolean hasAnim)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT__CTOR_1_OFFSET))(this, targetRectTransform, hasAnim);
		}

		::System::Int32 get_targetDataIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_TARGETDATAINDEX_OFFSET))(this);
		}

		::System::Void set_targetDataIndex(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_TARGETDATAINDEX_OFFSET))(this, value);
		}

		::UnityEngine::RectTransform* get_targetRectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_TARGETRECTTRANSFORM_OFFSET))(this);
		}

		::System::Void set_targetRectTransform(::UnityEngine::RectTransform* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_TARGETRECTTRANSFORM_OFFSET))(this, value);
		}

		::System::Boolean get_hasAnim()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_HASANIM_OFFSET))(this);
		}

		::System::Void set_hasAnim(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_HASANIM_OFFSET))(this, value);
		}

		::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType get_alignParamType()
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_ALIGNPARAMTYPE_OFFSET))(this);
		}

		::System::Void set_alignParamType(::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType value)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_ALIGNPARAMTYPE_OFFSET))(this, value);
		}

		::System::Boolean get_notInterruptPreScrollIfCurNoNeedScroll_TempFor1_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_NOTINTERRUPTPRESCROLLIFCURNONEEDSCROLL_TEMPFOR1_0_OFFSET))(this);
		}

		::System::Void set_notInterruptPreScrollIfCurNoNeedScroll_TempFor1_0(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_NOTINTERRUPTPRESCROLLIFCURNONEEDSCROLL_TEMPFOR1_0_OFFSET))(this, value);
		}

		::NAPScrollView::DataStruct::ScrollToTargetContext_BoundaryTarget get_boundaryTarget()
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext_BoundaryTarget(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_BOUNDARYTARGET_OFFSET))(this);
		}

		::System::Void set_boundaryTarget(::NAPScrollView::DataStruct::ScrollToTargetContext_BoundaryTarget value)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext_BoundaryTarget))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_BOUNDARYTARGET_OFFSET))(this, value);
		}

		::System::Boolean get_toBottom()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_TOBOTTOM_OFFSET))(this);
		}

		::System::Void set_toBottom(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_TOBOTTOM_OFFSET))(this, value);
		}

		::System::Boolean get_onlyIfOutside()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_ONLYIFOUTSIDE_OFFSET))(this);
		}

		::System::Void set_onlyIfOutside(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_ONLYIFOUTSIDE_OFFSET))(this, value);
		}

		::System::Nullable_1<::System::Single> get_relativeDelta()
		{
			return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_RELATIVEDELTA_OFFSET))(this);
		}

		::System::Void set_relativeDelta(::System::Nullable_1<::System::Single> value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_RELATIVEDELTA_OFFSET))(this, value);
		}

		::System::Nullable_1<::NAPScrollView::DataStruct::MoveContext> get_relativeMove()
		{
			return ((::System::Nullable_1<::NAPScrollView::DataStruct::MoveContext>(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_RELATIVEMOVE_OFFSET))(this);
		}

		::System::Void set_relativeMove(::System::Nullable_1<::NAPScrollView::DataStruct::MoveContext> value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::NAPScrollView::DataStruct::MoveContext>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_RELATIVEMOVE_OFFSET))(this, value);
		}

		::System::Boolean get_moveThroughParent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_MOVETHROUGHPARENT_OFFSET))(this);
		}

		::System::Void set_moveThroughParent(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_MOVETHROUGHPARENT_OFFSET))(this, value);
		}

		::System::Boolean get_hasWorldRect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_HASWORLDRECT_OFFSET))(this);
		}

		::System::Void set_hasWorldRect(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_HASWORLDRECT_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_worldPointA()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_WORLDPOINTA_OFFSET))(this);
		}

		::System::Void set_worldPointA(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_WORLDPOINTA_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_worldPointB()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_WORLDPOINTB_OFFSET))(this);
		}

		::System::Void set_worldPointB(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_WORLDPOINTB_OFFSET))(this, value);
		}

		::System::Single get_worldRectPadding()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_WORLDRECTPADDING_OFFSET))(this);
		}

		::System::Void set_worldRectPadding(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_WORLDRECTPADDING_OFFSET))(this, value);
		}

		::System::Boolean get_HasGeometricTarget()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_HASGEOMETRICTARGET_OFFSET))(this);
		}

		/*
		static ::NAPScrollView::DataStruct::ScrollToTargetContext ForBoundary(::NAPScrollView::DataStruct::ScrollToTargetContext_BoundaryTarget target, ::System::Boolean bottom, ::System::Boolean hasAnim, ::System::Boolean onlyIfOutside)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::NAPScrollView::DataStruct::ScrollToTargetContext_BoundaryTarget, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_FORBOUNDARY_OFFSET))(target, bottom, hasAnim, onlyIfOutside);
		}
		*/

		/*
		static ::NAPScrollView::DataStruct::ScrollToTargetContext ForDelta(::System::Single delta, ::System::Boolean hasAnim)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_FORDELTA_OFFSET))(delta, hasAnim);
		}
		*/

		/*
		static ::NAPScrollView::DataStruct::ScrollToTargetContext ForMove(::NAPScrollView::DataStruct::MoveContext move, ::System::Boolean throughParent)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::NAPScrollView::DataStruct::MoveContext, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_FORMOVE_OFFSET))(move, throughParent);
		}
		*/

		/*
		static ::NAPScrollView::DataStruct::ScrollToTargetContext ForWorldRect(::UnityEngine::Vector3 a, ::UnityEngine::Vector3 b, ::System::Boolean hasAnim, ::System::Single padding)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_FORWORLDRECT_OFFSET))(a, b, hasAnim, padding);
		}
		*/

		/*
		::NAPScrollView::DataStruct::ScrollToTargetContext WithTargetDataIndex(::System::Int32 index)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHTARGETDATAINDEX_OFFSET))(this, index);
		}
		*/

		::MonoUITableScrollV2_ScrollParams_AlignParam* get_overrideAlignParam()
		{
			return ((::MonoUITableScrollV2_ScrollParams_AlignParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_OVERRIDEALIGNPARAM_OFFSET))(this);
		}

		::System::Void set_overrideAlignParam(::MonoUITableScrollV2_ScrollParams_AlignParam* value)
		{
			return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_OVERRIDEALIGNPARAM_OFFSET))(this, value);
		}

		::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection get_scrollDirection()
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_SCROLLDIRECTION_OFFSET))(this);
		}

		::System::Void set_scrollDirection(::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection value)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_SCROLLDIRECTION_OFFSET))(this, value);
		}

		::System::Nullable_1<::System::Int32> get_fromDataIndex()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_FROMDATAINDEX_OFFSET))(this);
		}

		::System::Void set_fromDataIndex(::System::Nullable_1<::System::Int32> value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_FROMDATAINDEX_OFFSET))(this, value);
		}

		::System::Nullable_1<::System::Boolean> get_EnableOverIndex()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_ENABLEOVERINDEX_OFFSET))(this);
		}

		::System::Void set_EnableOverIndex(::System::Nullable_1<::System::Boolean> value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_ENABLEOVERINDEX_OFFSET))(this, value);
		}

		::System::Boolean get_alignToRealViewEdge()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_ALIGNTOREALVIEWEDGE_OFFSET))(this);
		}

		::System::Void set_alignToRealViewEdge(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_ALIGNTOREALVIEWEDGE_OFFSET))(this, value);
		}

		::System::Boolean get_focusBoundaryAlignment()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_GET_FOCUSBOUNDARYALIGNMENT_OFFSET))(this);
		}

		::System::Void set_focusBoundaryAlignment(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_SET_FOCUSBOUNDARYALIGNMENT_OFFSET))(this, value);
		}

		/*
		::NAPScrollView::DataStruct::ScrollToTargetContext WithOverrideAlignParam(::MonoUITableScrollV2_ScrollParams_AlignParam* overrideAlignParam)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::PVOID, ::MonoUITableScrollV2_ScrollParams_AlignParam*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHOVERRIDEALIGNPARAM_OFFSET))(this, overrideAlignParam);
		}
		*/

		/*
		::NAPScrollView::DataStruct::ScrollToTargetContext WithAlignParamType(::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType alignParamType)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHALIGNPARAMTYPE_OFFSET))(this, alignParamType);
		}
		*/

		/*
		::NAPScrollView::DataStruct::ScrollToTargetContext WithHasAnim(::System::Boolean hasAnim)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHHASANIM_OFFSET))(this, hasAnim);
		}
		*/

		/*
		::NAPScrollView::DataStruct::ScrollToTargetContext WithFocusBoundaryAlignment(::System::Boolean enabled)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHFOCUSBOUNDARYALIGNMENT_OFFSET))(this, enabled);
		}
		*/

		/*
		::NAPScrollView::DataStruct::ScrollToTargetContext WithScrollDirection(::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection scrollDirection)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHSCROLLDIRECTION_OFFSET))(this, scrollDirection);
		}
		*/

		/*
		::NAPScrollView::DataStruct::ScrollToTargetContext WithNotInterruptPreScrollIfCurNoNeedScroll_TempFor1_0(::System::Boolean tempParam)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHNOTINTERRUPTPRESCROLLIFCURNONEEDSCROLL_TEMPFOR1_0_OFFSET))(this, tempParam);
		}
		*/

		/*
		::NAPScrollView::DataStruct::ScrollToTargetContext WithFromDataIndex(::System::Nullable_1<::System::Int32> fromDataIndex)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHFROMDATAINDEX_OFFSET))(this, fromDataIndex);
		}
		*/

		/*
		::NAPScrollView::DataStruct::ScrollToTargetContext WithEnableOverIndex(::System::Boolean enableOverIndex)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHENABLEOVERINDEX_OFFSET))(this, enableOverIndex);
		}
		*/

		/*
		::NAPScrollView::DataStruct::ScrollToTargetContext WithAlignToRealViewEdge(::System::Boolean alignToRealViewEdge)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLTOTARGETCONTEXT_WITHALIGNTOREALVIEWEDGE_OFFSET))(this, alignToRealViewEdge);
		}
		*/
	};
}
