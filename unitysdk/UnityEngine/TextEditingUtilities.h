#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TextEditOp.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Event; }
namespace UnityEngine { class TextSelectingUtilities; }
namespace UnityEngine::TextCore::Text { class TextHandle; }

#define UNITYENGINE_TEXTEDITINGUTILITIES_BACKSPACE_OFFSET UNITYSDK_OFFSET(0x150B63C0)
#define UNITYENGINE_TEXTEDITINGUTILITIES_CANPASTE_OFFSET UNITYSDK_OFFSET(0x150B9060)
#define UNITYENGINE_TEXTEDITINGUTILITIES_CUT_OFFSET UNITYSDK_OFFSET(0x150B8D20)
#define UNITYENGINE_TEXTEDITINGUTILITIES_DELETELINEBACK_OFFSET UNITYSDK_OFFSET(0x150B60B0)
#define UNITYENGINE_TEXTEDITINGUTILITIES_DELETESELECTION_OFFSET UNITYSDK_OFFSET(0x150B3950)
#define UNITYENGINE_TEXTEDITINGUTILITIES_DELETEWORDBACK_OFFSET UNITYSDK_OFFSET(0x150B6760)
#define UNITYENGINE_TEXTEDITINGUTILITIES_DELETEWORDFORWARD_OFFSET UNITYSDK_OFFSET(0x150B3620)
#define UNITYENGINE_TEXTEDITINGUTILITIES_DELETE_OFFSET UNITYSDK_OFFSET(0x150B6F70)
#define UNITYENGINE_TEXTEDITINGUTILITIES_ENABLECURSORPREVIEWSTATE_OFFSET UNITYSDK_OFFSET(0x150B7320)
#define UNITYENGINE_TEXTEDITINGUTILITIES_GENERATEPREVIEWSTRING_OFFSET UNITYSDK_OFFSET(0x150B6B40)
#define UNITYENGINE_TEXTEDITINGUTILITIES_GET_CURSORINDEX_OFFSET UNITYSDK_OFFSET(0x150B3F40)
#define UNITYENGINE_TEXTEDITINGUTILITIES_GET_HASSELECTION_OFFSET UNITYSDK_OFFSET(0x150B34F0)
#define UNITYENGINE_TEXTEDITINGUTILITIES_GET_SELECTINDEX_OFFSET UNITYSDK_OFFSET(0x150B8F10)
#define UNITYENGINE_TEXTEDITINGUTILITIES_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x150B4380)
#define UNITYENGINE_TEXTEDITINGUTILITIES_HANDLEKEYEVENT_OFFSET UNITYSDK_OFFSET(0x150B4600)
#define UNITYENGINE_TEXTEDITINGUTILITIES_INITKEYACTIONS_OFFSET UNITYSDK_OFFSET(0x150B4790)
#define UNITYENGINE_TEXTEDITINGUTILITIES_INSERT_OFFSET UNITYSDK_OFFSET(0x150B6CD0)
#define UNITYENGINE_TEXTEDITINGUTILITIES_MAPKEY_OFFSET UNITYSDK_OFFSET(0x150B0BA0)
#define UNITYENGINE_TEXTEDITINGUTILITIES_ONBLUR_OFFSET UNITYSDK_OFFSET(0x150B6E50)
#define UNITYENGINE_TEXTEDITINGUTILITIES_PASTE_OFFSET UNITYSDK_OFFSET(0x150B6CF0)
#define UNITYENGINE_TEXTEDITINGUTILITIES_PERFORMOPERATION_OFFSET UNITYSDK_OFFSET(0x150B5D00)
#define UNITYENGINE_TEXTEDITINGUTILITIES_REPLACENEWLINESWITHSPACES_OFFSET UNITYSDK_OFFSET(0x150B4450)
#define UNITYENGINE_TEXTEDITINGUTILITIES_REPLACESELECTION_OFFSET UNITYSDK_OFFSET(0x150B32C0)
#define UNITYENGINE_TEXTEDITINGUTILITIES_RESTORECURSORSTATE_OFFSET UNITYSDK_OFFSET(0x150B38D0)
#define UNITYENGINE_TEXTEDITINGUTILITIES_SETIMEWINDOWPOSITION_OFFSET UNITYSDK_OFFSET(0x150B8DE0)
#define UNITYENGINE_TEXTEDITINGUTILITIES_SET_CURSORINDEX_OFFSET UNITYSDK_OFFSET(0x150B6380)
#define UNITYENGINE_TEXTEDITINGUTILITIES_SET_REVEALCURSOR_OFFSET UNITYSDK_OFFSET(0x150B31D0)
#define UNITYENGINE_TEXTEDITINGUTILITIES_SET_SELECTINDEX_OFFSET UNITYSDK_OFFSET(0x150B35A0)
#define UNITYENGINE_TEXTEDITINGUTILITIES_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x150B4390)
#define UNITYENGINE_TEXTEDITINGUTILITIES_SHOULDUPDATEIMEWINDOWPOSITION_OFFSET UNITYSDK_OFFSET(0x150B3610)
#define UNITYENGINE_TEXTEDITINGUTILITIES_TOUCHSCREENKEYBOARDSHOULDBEUSED_OFFSET UNITYSDK_OFFSET(0x150B8D50)
#define UNITYENGINE_TEXTEDITINGUTILITIES_UPDATEIMESTATE_OFFSET UNITYSDK_OFFSET(0x150B3240)
#define UNITYENGINE_TEXTEDITINGUTILITIES__CTOR_OFFSET UNITYSDK_OFFSET(0x150B4430)

namespace UnityEngine
{
	inline static constexpr unsigned int TextEditingUtilities_TypeDefinitionIndex = 59728;

	class TextEditingUtilities : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Event*, ::UnityEngine::TextEditOp>** StaticGet_s_KeyEditOps()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Event*, ::UnityEngine::TextEditOp>**)Il2CppClass::FromTypeDefinitionIndex(TextEditingUtilities_TypeDefinitionIndex)->GetStaticField(0x2A650, 2);
		}
		::UnityEngine::TextSelectingUtilities* m_TextSelectingUtility; // 0x10
		::UnityEngine::TextCore::Text::TextHandle* m_TextHandle; // 0x18
		::System::Int32 m_CursorIndexSavedState; // 0x20
		::System::Boolean isCompositionActive; // 0x24
		::System::Boolean m_UpdateImeWindowPosition; // 0x25
		::System::Boolean multiline; // 0x26
		::System::Byte _padding0[0x1];
		::System::String* m_Text; // 0x28

		::System::Void _ctor(::UnityEngine::TextSelectingUtilities* F955AF9A84CD13AF, ::UnityEngine::TextCore::Text::TextHandle* F3199CAC3420F1AF, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextSelectingUtilities*, ::UnityEngine::TextCore::Text::TextHandle*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES__CTOR_OFFSET))(this, F955AF9A84CD13AF, F3199CAC3420F1AF, A2844BA7B3ADC246);
		}

		static ::System::Void MapKey(::System::String* A4976DFCF4542F84, ::UnityEngine::TextEditOp B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::TextEditOp))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_MAPKEY_OFFSET))(A4976DFCF4542F84, B68FE63E3C4511BA);
		}

		::System::Void set_revealCursor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_SET_REVEALCURSOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean UpdateImeState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_UPDATEIMESTATE_OFFSET))(this);
		}

		::System::Boolean get_hasSelection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_GET_HASSELECTION_OFFSET))(this);
		}

		::System::Void set_selectIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_SET_SELECTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean ShouldUpdateImeWindowPosition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_SHOULDUPDATEIMEWINDOWPOSITION_OFFSET))(this);
		}

		::System::Boolean DeleteWordForward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_DELETEWORDFORWARD_OFFSET))(this);
		}

		static ::System::String* ReplaceNewlinesWithSpaces(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_REPLACENEWLINESWITHSPACES_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean HandleKeyEvent(::UnityEngine::Event* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Event*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_HANDLEKEYEVENT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean DeleteLineBack()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_DELETELINEBACK_OFFSET))(this);
		}

		::System::Void set_text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Backspace()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_BACKSPACE_OFFSET))(this);
		}

		::System::Boolean DeleteWordBack()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_DELETEWORDBACK_OFFSET))(this);
		}

		::System::String* GeneratePreviewString(::System::Boolean F5564DB87300682E)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_GENERATEPREVIEWSTRING_OFFSET))(this, F5564DB87300682E);
		}

		::System::Void Insert(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_INSERT_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Boolean Paste()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_PASTE_OFFSET))(this);
		}

		::System::Void OnBlur()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_ONBLUR_OFFSET))(this);
		}

		::System::Boolean Delete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_DELETE_OFFSET))(this);
		}

		::System::Void EnableCursorPreviewState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_ENABLECURSORPREVIEWSTATE_OFFSET))(this);
		}

		::System::Void PerformOperation(::UnityEngine::TextEditOp AB15D141AA907F63)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextEditOp))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_PERFORMOPERATION_OFFSET))(this, AB15D141AA907F63);
		}

		::System::Boolean TouchScreenKeyboardShouldBeUsed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_TOUCHSCREENKEYBOARDSHOULDBEUSED_OFFSET))(this);
		}

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_GET_TEXT_OFFSET))(this);
		}

		::System::Void SetImeWindowPosition(::UnityEngine::Vector2 A1B6624EDD6BB55A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_SETIMEWINDOWPOSITION_OFFSET))(this, A1B6624EDD6BB55A);
		}

		::System::Void RestoreCursorState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_RESTORECURSORSTATE_OFFSET))(this);
		}

		::System::Void InitKeyActions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_INITKEYACTIONS_OFFSET))(this);
		}

		::System::Boolean DeleteSelection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_DELETESELECTION_OFFSET))(this);
		}

		::System::Int32 get_cursorIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_GET_CURSORINDEX_OFFSET))(this);
		}

		::System::Void set_cursorIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_SET_CURSORINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Cut()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_CUT_OFFSET))(this);
		}

		::System::Void ReplaceSelection(::System::String* BCC2FEFC61FC98BB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_REPLACESELECTION_OFFSET))(this, BCC2FEFC61FC98BB);
		}

		::System::Boolean CanPaste()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_CANPASTE_OFFSET))(this);
		}

		::System::Int32 get_selectIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTEDITINGUTILITIES_GET_SELECTINDEX_OFFSET))(this);
		}
	};
}
