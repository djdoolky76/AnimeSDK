#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Event; }
namespace UnityEngine { class TextSelectingUtilities; }
namespace UnityEngine::UIElements { class BlurEvent; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class ExecuteCommandEvent; }
namespace UnityEngine::UIElements { class FocusEvent; }
namespace UnityEngine::UIElements { class KeyDownEvent; }
namespace UnityEngine::UIElements { class PointerDownEvent; }
namespace UnityEngine::UIElements { class PointerMoveEvent; }
namespace UnityEngine::UIElements { class PointerUpEvent; }
namespace UnityEngine::UIElements { class TextElement; }
namespace UnityEngine::UIElements { class ValidateCommandEvent; }

#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_EXECUTEDEFAULTACTIONATTARGET_OFFSET UNITYSDK_OFFSET(0x151E7450)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_GET_CURSORINDEX_OFFSET UNITYSDK_OFFSET(0x151E8CE0)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_GET_ISCLICKING_OFFSET UNITYSDK_OFFSET(0x151E8DF0)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_GET_SELECTINDEX_OFFSET UNITYSDK_OFFSET(0x151E8D60)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_HASFOCUS_OFFSET UNITYSDK_OFFSET(0x151E8D40)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_HASSELECTION_OFFSET UNITYSDK_OFFSET(0x151E8CC0)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_MOVEDISTANCEQUALIFIESFORDRAG_OFFSET UNITYSDK_OFFSET(0x151E7410)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONBLUREVENT_OFFSET UNITYSDK_OFFSET(0x151E7A10)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONCURSORINDEXCHANGE_OFFSET UNITYSDK_OFFSET(0x151E8A90)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONEXECUTECOMMANDEVENT_OFFSET UNITYSDK_OFFSET(0x151E8720)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONFOCUSEVENT_OFFSET UNITYSDK_OFFSET(0x151E7720)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONKEYDOWN_OFFSET UNITYSDK_OFFSET(0x151E7F40)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONPOINTERDOWNEVENT_OFFSET UNITYSDK_OFFSET(0x151E7AB0)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONPOINTERMOVEEVENT_OFFSET UNITYSDK_OFFSET(0x151E8020)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONPOINTERUPEVENT_OFFSET UNITYSDK_OFFSET(0x151E8240)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONREVEALCURSOR_OFFSET UNITYSDK_OFFSET(0x151E8A40)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONSELECTINDEXCHANGE_OFFSET UNITYSDK_OFFSET(0x151E8E40)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONVALIDATECOMMANDEVENT_OFFSET UNITYSDK_OFFSET(0x151E8370)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_REVEALCURSOR_OFFSET UNITYSDK_OFFSET(0x151E8DD0)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_SET_CURSORINDEX_OFFSET UNITYSDK_OFFSET(0x151E8A00)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_SET_ISCLICKING_OFFSET UNITYSDK_OFFSET(0x151E8DC0)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_SET_SELECTINDEX_OFFSET UNITYSDK_OFFSET(0x151E8E00)
#define UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x151E9070)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextSelectingManipulator_TypeDefinitionIndex = 48652;

	class TextSelectingManipulator : public ::System::Object
	{
	public:
		::UnityEngine::TextSelectingUtilities* m_SelectingUtilities; // 0x10
		::System::Boolean selectAllOnMouseUp; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::UIElements::TextElement* m_TextElement; // 0x20
		::UnityEngine::Vector2 m_ClickStartPosition; // 0x28
		::System::Boolean m_Dragged; // 0x30
		::System::Boolean m_IsClicking; // 0x31
		::System::Byte _padding1[0x2];
		::System::Int32 m_ConsecutiveMouseDownCount; // 0x34
		::System::Int64 m_LastMouseDownTimeStamp; // 0x38
		::UnityEngine::Event* m_ImguiEvent; // 0x40

		::System::Void _ctor(::UnityEngine::UIElements::TextElement* B15A93F00BAD0A39)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR__CTOR_OFFSET))(this, B15A93F00BAD0A39);
		}

		::System::Boolean MoveDistanceQualifiesForDrag(::UnityEngine::Vector2 BE821AEA28752116, ::UnityEngine::Vector2 E8EE855F8FC58C4C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_MOVEDISTANCEQUALIFIESFORDRAG_OFFSET))(this, BE821AEA28752116, E8EE855F8FC58C4C);
		}

		::System::Void ExecuteDefaultActionAtTarget(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_EXECUTEDEFAULTACTIONATTARGET_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_cursorIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_SET_CURSORINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnRevealCursor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONREVEALCURSOR_OFFSET))(this);
		}

		::System::Void OnKeyDown(::UnityEngine::UIElements::KeyDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::KeyDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONKEYDOWN_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnCursorIndexChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONCURSORINDEXCHANGE_OFFSET))(this);
		}

		::System::Void OnBlurEvent(::UnityEngine::UIElements::BlurEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BlurEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONBLUREVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Int32 get_cursorIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_GET_CURSORINDEX_OFFSET))(this);
		}

		::System::Void OnExecuteCommandEvent(::UnityEngine::UIElements::ExecuteCommandEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ExecuteCommandEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONEXECUTECOMMANDEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean HasSelection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_HASSELECTION_OFFSET))(this);
		}

		::System::Void OnFocusEvent(::UnityEngine::UIElements::FocusEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::FocusEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONFOCUSEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean HasFocus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_HASFOCUS_OFFSET))(this);
		}

		::System::Int32 get_selectIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_GET_SELECTINDEX_OFFSET))(this);
		}

		::System::Void OnPointerUpEvent(::UnityEngine::UIElements::PointerUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONPOINTERUPEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnValidateCommandEvent(::UnityEngine::UIElements::ValidateCommandEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ValidateCommandEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONVALIDATECOMMANDEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean RevealCursor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_REVEALCURSOR_OFFSET))(this);
		}

		::System::Void OnPointerMoveEvent(::UnityEngine::UIElements::PointerMoveEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONPOINTERMOVEEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_isClicking(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_SET_ISCLICKING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_isClicking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_GET_ISCLICKING_OFFSET))(this);
		}

		::System::Void set_selectIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_SET_SELECTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnSelectIndexChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONSELECTINDEXCHANGE_OFFSET))(this);
		}

		::System::Void OnPointerDownEvent(::UnityEngine::UIElements::PointerDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSELECTINGMANIPULATOR_ONPOINTERDOWNEVENT_OFFSET))(this, E69733F733EB6B08);
		}
	};
}
