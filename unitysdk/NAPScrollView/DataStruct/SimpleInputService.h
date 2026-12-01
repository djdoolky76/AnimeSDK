#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollViewInputServiceBase.h"
#include "unitysdk/UnityEngine/Vector2.h"

class MonoUITableScrollV2_BaseScrollLogic;
namespace NAPScrollView::DataStruct { class SimpleScrollService; }
namespace NAPScrollView::DataStruct { class SimpleScrollViewAdapterServices; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_APPLYOVERSCROLLDAMPING_OFFSET UNITYSDK_OFFSET(0x13E86F50)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_BEGINDRAGTHROUGHADAPTER_OFFSET UNITYSDK_OFFSET(0x13E86610)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_ENDDRAGTHROUGHADAPTER_OFFSET UNITYSDK_OFFSET(0x13E86920)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_GET_LOGIC_OFFSET UNITYSDK_OFFSET(0x13E864E0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_GET_SCROLL_OFFSET UNITYSDK_OFFSET(0x13E86470)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_ONSCROLLPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x13E870D0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_ONSCROLLPOINTERUP_OFFSET UNITYSDK_OFFSET(0x13E87000)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_ONSCROLLVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x13E871A0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_ONSCROLLVALUESIMPLECHANGED_OFFSET UNITYSDK_OFFSET(0x13E87250)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_ONSCROLL_OFFSET UNITYSDK_OFFSET(0x13E86D30)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_SETLASTDELTA_OFFSET UNITYSDK_OFFSET(0x13E86590)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_TRYCONVERTTOREALDELTA_OFFSET UNITYSDK_OFFSET(0x13E86500)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x13E86460)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE___BASE_APPLYOVERSCROLLDAMPING_OFFSET UNITYSDK_OFFSET(0x13E87300)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int SimpleInputService_TypeDefinitionIndex = 58260;

	class SimpleInputService : public ::NAPScrollView::DataStruct::ScrollViewInputServiceBase
	{
	public:
		::NAPScrollView::DataStruct::SimpleScrollViewAdapterServices* _services; // 0x20

		::System::Void _ctor(::NAPScrollView::DataStruct::SimpleScrollViewAdapterServices* services)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::SimpleScrollViewAdapterServices*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE__CTOR_OFFSET))(this, services);
		}

		::NAPScrollView::DataStruct::SimpleScrollService* get_Scroll()
		{
			return ((::NAPScrollView::DataStruct::SimpleScrollService*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_GET_SCROLL_OFFSET))(this);
		}

		::MonoUITableScrollV2_BaseScrollLogic* get_Logic()
		{
			return ((::MonoUITableScrollV2_BaseScrollLogic*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_GET_LOGIC_OFFSET))(this);
		}

		::System::Boolean TryConvertToRealDelta(::UnityEngine::Vector2 delta, ::System::Single& realDelta)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single&))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_TRYCONVERTTOREALDELTA_OFFSET))(this, delta, realDelta);
		}

		::System::Void SetLastDelta(::System::Single realDelta)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_SETLASTDELTA_OFFSET))(this, realDelta);
		}

		::System::Void BeginDragThroughAdapter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_BEGINDRAGTHROUGHADAPTER_OFFSET))(this);
		}

		::System::Void EndDragThroughAdapter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_ENDDRAGTHROUGHADAPTER_OFFSET))(this);
		}

		::System::Void OnScroll(::UnityEngine::EventSystems::PointerEventData* eventData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_ONSCROLL_OFFSET))(this, eventData);
		}

		::System::Single ApplyOverscrollDamping(::System::Single realDelta)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_APPLYOVERSCROLLDAMPING_OFFSET))(this, realDelta);
		}

		::System::Void OnScrollPointerUp(::UnityEngine::EventSystems::PointerEventData* eventData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_ONSCROLLPOINTERUP_OFFSET))(this, eventData);
		}

		::System::Void OnScrollPointerDown(::UnityEngine::EventSystems::PointerEventData* eventData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_ONSCROLLPOINTERDOWN_OFFSET))(this, eventData);
		}

		::System::Void OnScrollValueChanged(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_ONSCROLLVALUECHANGED_OFFSET))(this, value);
		}

		::System::Void OnScrollValueSimpleChanged(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE_ONSCROLLVALUESIMPLECHANGED_OFFSET))(this, value);
		}

		::System::Single __base_ApplyOverscrollDamping(::System::Single P0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEINPUTSERVICE___BASE_APPLYOVERSCROLLDAMPING_OFFSET))(this, P0);
		}
	};
}
