#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ScrollViewItemWidgetController; }
namespace NAPScrollView::DataStruct { class SimpleDataService; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine { class GameObject; }

#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14E8B610)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_GAMEOBJECT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14E8BA50)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_GAMEOBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14E8B9E0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14E8BAD0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14E8BA40)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14E8B9F0)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E8B440)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46__CTOR_OFFSET UNITYSDK_OFFSET(0x14E8B420)
#define NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x14E8B530)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int SimpleDataService__get_VisibleItemGameObjects_d__46_TypeDefinitionIndex = 80038;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30, typename T31, typename T32, typename T33, typename T34, typename T35, typename T36, typename T37, typename T38, typename T39, typename T40, typename T41, typename T42, typename T43, typename T44, typename T45, typename T46>
	class SimpleDataService__get_VisibleItemGameObjects_d__46 : public ::System::Object
	{
	public:
		::NAPScrollView::DataStruct::SimpleDataService* __4__this; // 0x10
		::UnityEngine::GameObject* __2__current; // 0x18
		::System::Collections::Generic::IEnumerator_1<::MoleMole::ScrollViewItemWidgetController*>* __7__wrap1; // 0x20
		::System::Int32 __1__state; // 0x28
		::System::Int32 __l__initialThreadId; // 0x2C

		::System::Void _ctor(::System::Int32 __1__state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46__CTOR_OFFSET))(this, __1__state);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46___M__FINALLY1_OFFSET))(this);
		}

		::UnityEngine::GameObject* System_Collections_Generic_IEnumerator_UnityEngine_GameObject__get_Current()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_GAMEOBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::GameObject*>* System_Collections_Generic_IEnumerable_UnityEngine_GameObject__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_GAMEOBJECT__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SIMPLEDATASERVICE__GET_VISIBLEITEMGAMEOBJECTS_D__46_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
