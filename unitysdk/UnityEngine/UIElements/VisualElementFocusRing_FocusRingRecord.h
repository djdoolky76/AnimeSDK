#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class Focusable; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_FOCUSRINGRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x151CBDF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementFocusRing_FocusRingRecord_TypeDefinitionIndex = 48580;

	class VisualElementFocusRing_FocusRingRecord : public ::System::Object
	{
	public:
		::System::Int32 m_AutoIndex; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::Focusable* m_Focusable; // 0x18
		::System::Boolean m_IsSlot; // 0x20
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::Object*>* m_ScopeNavigationOrder; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSRING_FOCUSRINGRECORD__CTOR_OFFSET))(this);
		}
	};
}
