#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MonoUITableScrollV2_InitDataState.h"
#include "unitysdk/MonoUITableScrollV2_SimulationDragState.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetContext.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetContext_AlignParamType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class MonoUITableScrollV2_ScrollParams;
class MonoUITableScrollV2_ScrollParams_AlignParam;
namespace UnityEngine { class RectTransform; }

#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_BEGINSCROLLREQUEST_OFFSET UNITYSDK_OFFSET(0x13E78020)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_BEGINSELECTIONREQUEST_OFFSET UNITYSDK_OFFSET(0x13E861F0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_CLEARPENDINGSCROLLANDSELECT_OFFSET UNITYSDK_OFFSET(0x13E86240)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_CLEARPENDINGSCROLL_OFFSET UNITYSDK_OFFSET(0x13E75B30)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_CLEARPENDINGSELECTION_OFFSET UNITYSDK_OFFSET(0x13E86380)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_FREEZEPENDINGALIGN_OFFSET UNITYSDK_OFFSET(0x13E764D0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_GET_HASPENDINGREQUEST_OFFSET UNITYSDK_OFFSET(0x13E7FDD0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_GET_SELECTIONREQUESTVERSION_OFFSET UNITYSDK_OFFSET(0x13E861D0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_SETPENDINGREQUEST_OFFSET UNITYSDK_OFFSET(0x13E767E0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_SET_SELECTIONREQUESTVERSION_OFFSET UNITYSDK_OFFSET(0x13E861E0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13E86400)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int ScrollViewRuntimeState_TypeDefinitionIndex = 65626;

	class ScrollViewRuntimeState : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* ScrollToTargetTransform; // 0x10
		::UnityEngine::RectTransform* CurrentSelectAlignTargetRectTransform; // 0x18
		::MonoUITableScrollV2_ScrollParams_AlignParam* ScrollToTargetOverrideAlignParam; // 0x20
		::System::Nullable_1<::NAPScrollView::DataStruct::ScrollToTargetContext> PendingRequest; // 0x28
		::System::Byte _padding0[0x78];
		::System::Boolean StartAxisIsVertial; // 0xA8
		::System::Boolean PendingSyncGamepadFocus; // 0xA9
		::System::Boolean PendingSelect; // 0xAA
		::System::Boolean InsideLateUpdate; // 0xAB
		::System::Int32 SelectAlignDataIndex; // 0xAC
		::Foundation::Coroutine::CoroutineHandle OnEnableHandle; // 0xB0
		::System::Int32 NonEmptyDataCount; // 0xB4
		::System::Nullable_1<::System::Boolean> ScrollToTargetToEnd; // 0xB8
		::System::Boolean MIsStart; // 0xBA
		::System::Boolean PendingIgnoreClickCallback; // 0xBB
		::System::Boolean MoveDirectly; // 0xBC
		::System::Byte _padding1[0x3];
		::System::Nullable_1<::System::Int32> ScrollToTargetFromDataIndex; // 0xC0
		::System::Single CurrentSelectAlignTime; // 0xC8
		::System::Int32 CurrentSelectAlignTargetDataIndex; // 0xCC
		::System::Single LerpTargetScroll; // 0xD0
		::System::Boolean NextTimeRefreshGameObjectNeedPlayPageShowAnim; // 0xD4
		::System::Boolean PendingSelectIgnoreClickCallback; // 0xD5
		::System::Boolean MScrollInited; // 0xD6
		::System::Boolean IsScrollPointerDown; // 0xD7
		::MonoUITableScrollV2_SimulationDragState SimulationDragState; // 0xD8
		::System::Int32 ScrollToTargetDataIndex; // 0xDC
		::System::Single AlignLerp; // 0xE0
		::NAPScrollView::DataStruct::ScrollToTargetContext_AlignParamType ScrollToTargetAlignParamType; // 0xE4
		::System::Boolean PendingSelectIgnoreSelectCallback; // 0xE8
		::System::Boolean PendingSelectHasAnim; // 0xE9
		::System::Boolean HasInitCellSize; // 0xEA
		::System::Byte _padding2[0x1];
		::System::Single LastSize; // 0xEC
		::System::Int32 EmptyPaddingDataCount; // 0xF0
		::System::Int32 PendingSelectIndex; // 0xF4
		::MonoUITableScrollV2_InitDataState InitDataState; // 0xF8
		::System::Byte _padding3[0x4];
		::System::UInt64 _SelectionRequestVersion_k__BackingField; // 0x100
		::System::Boolean PendingUpdateSelection; // 0x108
		::System::Boolean PendingIgnoreSelectCallback; // 0x109
		::System::Boolean TriggerSimulationDragThisFrame; // 0x10A
		::System::Boolean IsLogged; // 0x10B
		::System::Single LerpCurrentScroll; // 0x10C
		::System::Single OriginalScrollSize; // 0x110
		::System::Int32 PendingSelectionIndex; // 0x114

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasPendingRequest()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_GET_HASPENDINGREQUEST_OFFSET))(this);
		}

		::System::UInt64 get_SelectionRequestVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_GET_SELECTIONREQUESTVERSION_OFFSET))(this);
		}

		::System::Void set_SelectionRequestVersion(::System::UInt64 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_SET_SELECTIONREQUESTVERSION_OFFSET))(this, value);
		}

		::System::UInt64 BeginScrollRequest()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_BEGINSCROLLREQUEST_OFFSET))(this);
		}

		::System::UInt64 BeginSelectionRequest()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_BEGINSELECTIONREQUEST_OFFSET))(this);
		}

		static ::NAPScrollView::DataStruct::ScrollToTargetContext FreezePendingAlign(::NAPScrollView::DataStruct::ScrollToTargetContext context, ::MonoUITableScrollV2_ScrollParams* parameters)
		{
			return ((::NAPScrollView::DataStruct::ScrollToTargetContext(*)(::NAPScrollView::DataStruct::ScrollToTargetContext, ::MonoUITableScrollV2_ScrollParams*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_FREEZEPENDINGALIGN_OFFSET))(context, parameters);
		}

		::System::Void SetPendingRequest(::NAPScrollView::DataStruct::ScrollToTargetContext context, ::System::Boolean updateSelection, ::System::Int32 selectionIndex, ::System::Boolean ignoreClickCallback, ::System::Boolean ignoreSelectCallback, ::System::Boolean syncGamepadFocus)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollToTargetContext, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_SETPENDINGREQUEST_OFFSET))(this, context, updateSelection, selectionIndex, ignoreClickCallback, ignoreSelectCallback, syncGamepadFocus);
		}

		::System::Void ClearPendingScrollAndSelect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_CLEARPENDINGSCROLLANDSELECT_OFFSET))(this);
		}

		::System::Void ClearPendingSelection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_CLEARPENDINGSELECTION_OFFSET))(this);
		}

		::System::Void ClearPendingScroll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWRUNTIMESTATE_CLEARPENDINGSCROLL_OFFSET))(this);
		}
	};
}
