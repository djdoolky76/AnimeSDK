#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/ContextType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class EventDispatcher; }
namespace UnityEngine::UIElements { class IMouseEvent; }
namespace UnityEngine::UIElements { class IPointerEvent; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_COMMITELEMENTUNDERPOINTERS_OFFSET UNITYSDK_OFFSET(0x1525D260)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETEVENTPOINTERPOSITION_OFFSET UNITYSDK_OFFSET(0x1525D0B0)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETTOPELEMENTUNDERPOINTER_1_OFFSET UNITYSDK_OFFSET(0x1525CCF0)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETTOPELEMENTUNDERPOINTER_OFFSET UNITYSDK_OFFSET(0x1525CCB0)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETELEMENTUNDERPOINTER_1_OFFSET UNITYSDK_OFFSET(0x1525CD80)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETELEMENTUNDERPOINTER_2_OFFSET UNITYSDK_OFFSET(0x1525CDA0)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETELEMENTUNDERPOINTER_OFFSET UNITYSDK_OFFSET(0x1525CA30)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETTEMPORARYELEMENTUNDERPOINTER_OFFSET UNITYSDK_OFFSET(0x1525E510)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1525CBD0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ElementUnderPointer_TypeDefinitionIndex = 49048;

	class ElementUnderPointer : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::UIElements::VisualElement*>* m_PendingTopElementUnderPointer; // 0x10
		::Il2CppArray<::UnityEngine::UIElements::VisualElement*>* m_TopElementUnderPointer; // 0x18
		::Il2CppArray<::UnityEngine::UIElements::IPointerEvent*>* m_TriggerPointerEvent; // 0x20
		::Il2CppArray<::UnityEngine::UIElements::IMouseEvent*>* m_TriggerMouseEvent; // 0x28
		::Il2CppArray<::UnityEngine::Vector2>* m_PickingPointerPositions; // 0x30
		::Il2CppArray<::System::Boolean>* m_IsPickingPointerTemporaries; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER__CTOR_OFFSET))(this);
		}

		::System::Void SetElementUnderPointer(::UnityEngine::UIElements::VisualElement* FAD9BE80A212EC66, ::System::Int32 F8D25C26F55D96DB, ::UnityEngine::Vector2 B6707E8BC4A1F2F6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETELEMENTUNDERPOINTER_OFFSET))(this, FAD9BE80A212EC66, F8D25C26F55D96DB, B6707E8BC4A1F2F6);
		}

		::UnityEngine::UIElements::VisualElement* GetTopElementUnderPointer(::System::Int32 F8D25C26F55D96DB)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETTOPELEMENTUNDERPOINTER_OFFSET))(this, F8D25C26F55D96DB);
		}

		::UnityEngine::UIElements::VisualElement* GetTopElementUnderPointer_1(::System::Int32 F8D25C26F55D96DB, ::UnityEngine::Vector2& E59A6480D2264980, ::System::Boolean& A321AD9882247554)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector2&, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETTOPELEMENTUNDERPOINTER_1_OFFSET))(this, F8D25C26F55D96DB, E59A6480D2264980, A321AD9882247554);
		}

		::System::Void SetElementUnderPointer_1(::UnityEngine::UIElements::VisualElement* FAD9BE80A212EC66, ::System::Int32 F8D25C26F55D96DB, ::UnityEngine::UIElements::EventBase* E8F8E74323FB9A1E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETELEMENTUNDERPOINTER_1_OFFSET))(this, FAD9BE80A212EC66, F8D25C26F55D96DB, E8F8E74323FB9A1E);
		}

		::System::Void SetElementUnderPointer_2(::UnityEngine::UIElements::VisualElement* FAD9BE80A212EC66, ::System::Int32 F8D25C26F55D96DB, ::UnityEngine::UIElements::EventBase* E8F8E74323FB9A1E, ::System::Boolean ED03E6F37A2EE86B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32, ::UnityEngine::UIElements::EventBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETELEMENTUNDERPOINTER_2_OFFSET))(this, FAD9BE80A212EC66, F8D25C26F55D96DB, E8F8E74323FB9A1E, ED03E6F37A2EE86B);
		}

		::System::Void CommitElementUnderPointers(::UnityEngine::UIElements::EventDispatcher* AEE07921576ED009, ::UnityEngine::UIElements::ContextType BA96515EFB9C5D6B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventDispatcher*, ::UnityEngine::UIElements::ContextType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_COMMITELEMENTUNDERPOINTERS_OFFSET))(this, AEE07921576ED009, BA96515EFB9C5D6B);
		}

		::System::Void SetTemporaryElementUnderPointer(::UnityEngine::UIElements::VisualElement* FAD9BE80A212EC66, ::System::Int32 F8D25C26F55D96DB, ::UnityEngine::UIElements::EventBase* E8F8E74323FB9A1E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETTEMPORARYELEMENTUNDERPOINTER_OFFSET))(this, FAD9BE80A212EC66, F8D25C26F55D96DB, E8F8E74323FB9A1E);
		}

		::UnityEngine::Vector2 GetEventPointerPosition(::UnityEngine::UIElements::EventBase* E8F8E74323FB9A1E)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETEVENTPOINTERPOSITION_OFFSET))(this, E8F8E74323FB9A1E);
		}
	};
}
