#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StartDragArgs.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class BaseVerticalCollectionView; }
namespace UnityEngine::UIElements { class ReusableCollectionItem; }

#define UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_CANSTARTDRAG_OFFSET UNITYSDK_OFFSET(0x15286D60)
#define UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_COMPAREID_OFFSET UNITYSDK_OFFSET(0x15286D30)
#define UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_DRAGCLEANUP_OFFSET UNITYSDK_OFFSET(0x15286DF0)
#define UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_GETSORTEDSELECTEDIDS_OFFSET UNITYSDK_OFFSET(0x15286D80)
#define UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_GET_ENABLEREORDERING_OFFSET UNITYSDK_OFFSET(0x15286E00)
#define UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_HANDLEAUTOEXPAND_OFFSET UNITYSDK_OFFSET(0x15286D50)
#define UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_SETUPDRAGANDDROP_OFFSET UNITYSDK_OFFSET(0x15286790)
#define UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_SET_ENABLEREORDERING_OFFSET UNITYSDK_OFFSET(0x15286E10)
#define UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15286D90)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseReorderableDragAndDropController_TypeDefinitionIndex = 49186;

	class BaseReorderableDragAndDropController : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::BaseVerticalCollectionView* m_View; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* m_SortedSelectedIds; // 0x18
		::System::Boolean _enableReordering_k__BackingField; // 0x20

		::System::Void _ctor(::UnityEngine::UIElements::BaseVerticalCollectionView* B2E557FD16404181)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseVerticalCollectionView*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER__CTOR_OFFSET))(this, B2E557FD16404181);
		}

		::UnityEngine::UIElements::StartDragArgs SetupDragAndDrop(::System::Collections::Generic::IEnumerable_1<::System::Int32>* A63FBCC5DEB7B49A, ::System::Boolean EAB7C88789993D04)
		{
			return ((::UnityEngine::UIElements::StartDragArgs(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_SETUPDRAGANDDROP_OFFSET))(this, A63FBCC5DEB7B49A, EAB7C88789993D04);
		}

		::System::Int32 CompareId(::System::Int32 EDB1E137FE0ACFC0, ::System::Int32 AAE6E5C224536671)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_COMPAREID_OFFSET))(this, EDB1E137FE0ACFC0, AAE6E5C224536671);
		}

		::System::Void HandleAutoExpand(::UnityEngine::UIElements::ReusableCollectionItem* BFADF3D8BE4A3DE6, ::UnityEngine::Vector2 B5856E7E7DCB4295)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_HANDLEAUTOEXPAND_OFFSET))(this, BFADF3D8BE4A3DE6, B5856E7E7DCB4295);
		}

		::System::Boolean CanStartDrag(::System::Collections::Generic::IEnumerable_1<::System::Int32>* A63FBCC5DEB7B49A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_CANSTARTDRAG_OFFSET))(this, A63FBCC5DEB7B49A);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetSortedSelectedIds()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_GETSORTEDSELECTEDIDS_OFFSET))(this);
		}

		::System::Void DragCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_DRAGCLEANUP_OFFSET))(this);
		}

		::System::Boolean get_enableReordering()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_GET_ENABLEREORDERING_OFFSET))(this);
		}

		::System::Void set_enableReordering(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEREORDERABLEDRAGANDDROPCONTROLLER_SET_ENABLEREORDERING_OFFSET))(this, E195662459BB85EA);
		}
	};
}
