#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/VisualElementFocusRing_DefaultFocusOrder.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class FocusChangeDirection; }
namespace UnityEngine::UIElements { class FocusController; }
namespace UnityEngine::UIElements { class Focusable; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { class VisualElementFocusRing_FocusRingRecord; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_BUILDRINGFORSCOPERECURSIVE_OFFSET UNITYSDK_OFFSET(0x151CAB70)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_DOUPDATE_OFFSET UNITYSDK_OFFSET(0x151CAA60)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_FOCUSRINGAUTOINDEXSORT_OFFSET UNITYSDK_OFFSET(0x151C9CF0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_FOCUSRINGSORT_OFFSET UNITYSDK_OFFSET(0x151CA940)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GETFOCUSABLEINTERNALINDEX_OFFSET UNITYSDK_OFFSET(0x151CA890)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GETFOCUSCHANGEDIRECTION_OFFSET UNITYSDK_OFFSET(0x151CBE00)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GETNEXTFOCUSABLEINTREE_OFFSET UNITYSDK_OFFSET(0x151CB920)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GETNEXTFOCUSABLE_OFFSET UNITYSDK_OFFSET(0x151CB1D0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GETPREVIOUSFOCUSABLEINTREE_OFFSET UNITYSDK_OFFSET(0x151CBA60)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GET_DEFAULTFOCUSORDER_OFFSET UNITYSDK_OFFSET(0x151CA870)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GET_FOCUSCONTROLLER_OFFSET UNITYSDK_OFFSET(0x151CBDC0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_SET_DEFAULTFOCUSORDER_OFFSET UNITYSDK_OFFSET(0x151CA880)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_SORTANDFLATTENSCOPELISTS_OFFSET UNITYSDK_OFFSET(0x151CAEF0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING__CTOR_OFFSET UNITYSDK_OFFSET(0x151CBD00)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementFocusRing_TypeDefinitionIndex = 48581;

	class VisualElementFocusRing : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::VisualElement* root; // 0x10
		::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder _defaultFocusOrder_k__BackingField; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* m_FocusRing; // 0x20

		::System::Void _ctor(::UnityEngine::UIElements::VisualElement* BC540AF61DCC47B7, ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder A0FBCCFE7095C5A3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING__CTOR_OFFSET))(this, BC540AF61DCC47B7, A0FBCCFE7095C5A3);
		}

		::System::Int32 FocusRingAutoIndexSort(::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord* BF834F5665C88EA2, ::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*, ::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_FOCUSRINGAUTOINDEXSORT_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder get_defaultFocusOrder()
		{
			return ((::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GET_DEFAULTFOCUSORDER_OFFSET))(this);
		}

		::System::Void set_defaultFocusOrder(::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_SET_DEFAULTFOCUSORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetFocusableInternalIndex(::UnityEngine::UIElements::Focusable* F90DB48AA708249E)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GETFOCUSABLEINTERNALINDEX_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Int32 FocusRingSort(::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord* BF834F5665C88EA2, ::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*, ::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_FOCUSRINGSORT_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void DoUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_DOUPDATE_OFFSET))(this);
		}

		::UnityEngine::UIElements::Focusable* GetNextFocusable(::UnityEngine::UIElements::Focusable* EFC0AE322C46990D, ::UnityEngine::UIElements::FocusChangeDirection* EB43923D60F530A4)
		{
			return ((::UnityEngine::UIElements::Focusable*(*)(::PVOID, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GETNEXTFOCUSABLE_OFFSET))(this, EFC0AE322C46990D, EB43923D60F530A4);
		}

		static ::UnityEngine::UIElements::Focusable* GetPreviousFocusableInTree(::UnityEngine::UIElements::VisualElement* EFC0AE322C46990D)
		{
			return ((::UnityEngine::UIElements::Focusable*(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GETPREVIOUSFOCUSABLEINTREE_OFFSET))(EFC0AE322C46990D);
		}

		::System::Void SortAndFlattenScopeLists(::System::Collections::Generic::List_1<::System::Object*>* BCA47D22238407D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_SORTANDFLATTENSCOPELISTS_OFFSET))(this, BCA47D22238407D0);
		}

		::UnityEngine::UIElements::FocusController* get_focusController()
		{
			return ((::UnityEngine::UIElements::FocusController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GET_FOCUSCONTROLLER_OFFSET))(this);
		}

		::System::Void BuildRingForScopeRecursive(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::Int32& A066D318FEF077AA, ::System::Collections::Generic::List_1<::System::Object*>* BB58F996E3557228)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32&, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_BUILDRINGFORSCOPERECURSIVE_OFFSET))(this, F0C4ECA279DECEFD, A066D318FEF077AA, BB58F996E3557228);
		}

		::UnityEngine::UIElements::FocusChangeDirection* GetFocusChangeDirection(::UnityEngine::UIElements::Focusable* EFC0AE322C46990D, ::UnityEngine::UIElements::EventBase* E0AE31CDB5AC59D6)
		{
			return ((::UnityEngine::UIElements::FocusChangeDirection*(*)(::PVOID, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GETFOCUSCHANGEDIRECTION_OFFSET))(this, EFC0AE322C46990D, E0AE31CDB5AC59D6);
		}

		static ::UnityEngine::UIElements::Focusable* GetNextFocusableInTree(::UnityEngine::UIElements::VisualElement* EFC0AE322C46990D)
		{
			return ((::UnityEngine::UIElements::Focusable*(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_GETNEXTFOCUSABLEINTREE_OFFSET))(EFC0AE322C46990D);
		}
	};
}
