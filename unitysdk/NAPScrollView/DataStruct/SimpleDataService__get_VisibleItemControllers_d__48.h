#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ScrollViewItemWidgetController; }
namespace NAPScrollView::DataStruct { class SimpleDataService; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine { class RectTransform; }

#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1B1E45D0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_SCROLLVIEWITEMWIDGETCONTROLLER__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1B1E4AC0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_SCROLLVIEWITEMWIDGETCONTROLLER__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1B1E4A50)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1B1E4B40)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1B1E4AB0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1B1E4A60)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1B1E45C0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1E45A0)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int SimpleDataService__get_VisibleItemControllers_d__48_TypeDefinitionIndex = 80039;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30, typename T31, typename T32, typename T33, typename T34, typename T35, typename T36, typename T37, typename T38, typename T39, typename T40, typename T41, typename T42, typename T43, typename T44, typename T45, typename T46, typename T47, typename T48>
	class SimpleDataService__get_VisibleItemControllers_d__48 : public ::System::Object
	{
	public:
		::MoleMole::ScrollViewItemWidgetController* __2__current; // 0x10
		::UnityEngine::RectTransform* _content_5__2; // 0x18
		::NAPScrollView::DataStruct::SimpleDataService* __4__this; // 0x20
		::System::Int32 _i_5__3; // 0x28
		::System::Int32 __l__initialThreadId; // 0x2C
		::System::Int32 __1__state; // 0x30

		::System::Void _ctor(::System::Int32 __1__state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48__CTOR_OFFSET))(this, __1__state);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_MOVENEXT_OFFSET))(this);
		}

		::MoleMole::ScrollViewItemWidgetController* System_Collections_Generic_IEnumerator_MoleMole_ScrollViewItemWidgetController__get_Current()
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_SCROLLVIEWITEMWIDGETCONTROLLER__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::MoleMole::ScrollViewItemWidgetController*>* System_Collections_Generic_IEnumerable_MoleMole_ScrollViewItemWidgetController__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::MoleMole::ScrollViewItemWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_SCROLLVIEWITEMWIDGETCONTROLLER__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMCONTROLLERS_D__48_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
