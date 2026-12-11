#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/SoftKeyboard/NativeKeyboardContentType.h"
#include "unitysdk/miHoYo/HYG/SoftKeyboard/NativeReturnKeyType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace TMPro { class TMP_Text; }
namespace TMPro { class TMP_TextInfo; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::Events { class UnityEvent; }
namespace UnityEngine::Events { template <typename T> class UnityEvent_1; }
namespace UnityEngine::UI { class Image; }
namespace miHoYo::HYG::UI { class InputFieldEx; }

#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_ACTIVATENATIVE_OFFSET UNITYSDK_OFFSET(0xA960F80)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_AWAKE_OFFSET UNITYSDK_OFFSET(0xA961BC0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_CARETFROMDIFF_OFFSET UNITYSDK_OFFSET(0xA95EEA0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_CLOSEKEYBOARD_OFFSET UNITYSDK_OFFSET(0xA960930)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_CONTAINSNONASCII_OFFSET UNITYSDK_OFFSET(0xA95D600)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_CONTAINSSCREENPOINT_OFFSET UNITYSDK_OFFSET(0xA95F8E0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_DEACTIVATENATIVE_OFFSET UNITYSDK_OFFSET(0xA95E010)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_DESTROYCUSTOMCARET_OFFSET UNITYSDK_OFFSET(0xA95F440)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_ENSURECREATED_OFFSET UNITYSDK_OFFSET(0xA961170)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_ENSURECUSTOMCARET_OFFSET UNITYSDK_OFFSET(0xA95C5A0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GETEVENTCAMERA_OFFSET UNITYSDK_OFFSET(0xA95D0C0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GETVIEWPORTRECT_OFFSET UNITYSDK_OFFSET(0xA95BDA0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GET_CLOSEONTAPOUTSIDE_OFFSET UNITYSDK_OFFSET(0xA95F040)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xA95EB80)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GET_ISCOMPOSING_OFFSET UNITYSDK_OFFSET(0xA961F30)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GET_KEYBOARDHEIGHTFRACTION_OFFSET UNITYSDK_OFFSET(0xA95D6D0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GET_USETMPCARET_OFFSET UNITYSDK_OFFSET(0xA960680)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_HANDLECARETCHANGE_OFFSET UNITYSDK_OFFSET(0xA961410)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_HANDLEDIDEND_OFFSET UNITYSDK_OFFSET(0xA95F5C0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_HANDLEKEYBOARDHEIGHT_OFFSET UNITYSDK_OFFSET(0xA961D70)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_HANDLERETURNPRESSED_OFFSET UNITYSDK_OFFSET(0xA95DD60)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_HANDLETEXTCHANGE_OFFSET UNITYSDK_OFFSET(0xA9617E0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_HIDECUSTOMCARET_OFFSET UNITYSDK_OFFSET(0xA95E370)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_LASTNATIVERECTCONTAINS_OFFSET UNITYSDK_OFFSET(0xA95DE20)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA9616C0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_MAPCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xA95D8C0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_MAPNATIVECARETTOTMPINDEX_OFFSET UNITYSDK_OFFSET(0xA95DC40)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_MOVECARETTOTEXTEND_OFFSET UNITYSDK_OFFSET(0xA95E750)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA95F160)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA95F050)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA95EC30)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_PUSHCONFIG_OFFSET UNITYSDK_OFFSET(0xA95D6E0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_PUSHFONTANDCOLOR_OFFSET UNITYSDK_OFFSET(0xA95D2A0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_PUSHTEXTFROMINPUTFIELD_OFFSET UNITYSDK_OFFSET(0xA95EA20)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_RESETKEYBOARDHEIGHT_OFFSET UNITYSDK_OFFSET(0xA95E670)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_RESOLVELINEMETRICS_OFFSET UNITYSDK_OFFSET(0xA95BF10)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_RESTORELIFT_OFFSET UNITYSDK_OFFSET(0xA95E4C0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SCREENDELTATOLOCALY_OFFSET UNITYSDK_OFFSET(0xA960300)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SETCLOSEONTAPOUTSIDE_OFFSET UNITYSDK_OFFSET(0xA95EB90)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SETNATIVECARET_OFFSET UNITYSDK_OFFSET(0xA95E8F0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SETRETURNKEYTYPE_OFFSET UNITYSDK_OFFSET(0xA961F40)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SET_KEYBOARDHEIGHTFRACTION_OFFSET UNITYSDK_OFFSET(0xA95DE10)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SHOWCUSTOMCARET_OFFSET UNITYSDK_OFFSET(0xA960690)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SNAPOFFSURROGATEPAIR_OFFSET UNITYSDK_OFFSET(0xA95CFA0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_STRINGINDEXTOCHARACTERINDEX_OFFSET UNITYSDK_OFFSET(0xA95CA70)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_STRIPZEROWIDTH_OFFSET UNITYSDK_OFFSET(0xA95CD80)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SYNCNATIVETEXT_OFFSET UNITYSDK_OFFSET(0xA95CB90)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SYNCRECT_OFFSET UNITYSDK_OFFSET(0xA960A70)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SYNCTMPCARETTONATIVE_OFFSET UNITYSDK_OFFSET(0xA95D990)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_UPDATECUSTOMCARET_OFFSET UNITYSDK_OFFSET(0xA95C0A0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_UPDATELIFT_OFFSET UNITYSDK_OFFSET(0xA95FD90)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_UPDATE_OFFSET UNITYSDK_OFFSET(0xA961550)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_WARNIFLAYOUTDRIVEN_OFFSET UNITYSDK_OFFSET(0xA960130)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX__CCTOR_OFFSET UNITYSDK_OFFSET(0xA95EE70)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX__CTOR_OFFSET UNITYSDK_OFFSET(0xA961350)

namespace miHoYo::HYG::SoftKeyboard
{
	inline static constexpr unsigned int NativeEditBox_TypeDefinitionIndex = 3655;

	class NativeEditBox : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet__cornerBuffer()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(NativeEditBox_TypeDefinitionIndex)->GetStaticField(0xACA0, 2);
		}
		// static const ::System::Char ZeroWidthSpace = 0x200B; // 0x0
		::System::Boolean _useNativeEdit; // 0x20
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::SoftKeyboard::NativeReturnKeyType _returnKeyType; // 0x24
		::UnityEngine::RectTransform* _liftTarget; // 0x28
		::System::Single _liftPadding; // 0x30
		::System::Boolean _useNativeCaretInLiftMode; // 0x34
		::System::Byte _padding1[0x3];
		::System::Single _customCaretFadePeriod; // 0x38
		::System::Single _customCaretWidth; // 0x3C
		::System::Boolean _closeOnTapOutside; // 0x40
		::System::Byte _padding2[0x7];
		::Il2CppArray<::UnityEngine::RectTransform*>* _keepFocusRects; // 0x48
		::UnityEngine::Events::UnityEvent* OnReturnPressed; // 0x50
		::UnityEngine::Events::UnityEvent_1<::System::String*>* OnTextChanged; // 0x58
		::UnityEngine::Events::UnityEvent_1<::System::Single>* OnKeyboardHeightChanged; // 0x60
		::miHoYo::HYG::UI::InputFieldEx* _inputField; // 0x68
		::UnityEngine::Canvas* _rootCanvas; // 0x70
		::System::Int32 _instanceId; // 0x78
		::System::Boolean _managed; // 0x7C
		::System::Boolean _created; // 0x7D
		::System::Byte _padding3[0x2];
		::System::Int32 _createdGeneration; // 0x80
		::System::Boolean _active; // 0x84
		::System::Byte _padding4[0x3];
		::UnityEngine::Vector4 _lastRect; // 0x88
		::System::Boolean _hasLastRect; // 0x98
		::System::Boolean _hasLiftOriginal; // 0x99
		::System::Byte _padding5[0x2];
		::System::Single _appliedLiftPixels; // 0x9C
		::System::Single _appliedLiftLocalY; // 0xA0
		::System::Boolean _warnedLayoutDriven; // 0xA4
		::System::Boolean _suppressDidEndText; // 0xA5
		::System::Boolean _warnedNullEventCamera; // 0xA6
		::System::Boolean _isComposing; // 0xA7
		::System::String* _lastNativeText; // 0xA8
		::System::Int32 _nativeCaretRaw; // 0xB0
		::System::Byte _padding6[0x4];
		::UnityEngine::RectTransform* _customCaretRect; // 0xB8
		::UnityEngine::UI::Image* _customCaretImage; // 0xC0
		::System::Single _customCaretFadeStartTime; // 0xC8
		::System::Single _KeyboardHeightFraction_k__BackingField; // 0xCC

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX__CTOR_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GetViewportRect()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GETVIEWPORTRECT_OFFSET))(this);
		}

		static ::System::Void ResolveLineMetrics(::TMPro::TMP_TextInfo* B3024CD6CFE45067, ::TMPro::TMP_Text* A5926897FE7D5C48, ::System::Int32 EB0DAE725B00DFBB, ::System::Single& B2AD12EC876DEEF2, ::System::Single& FBE28A6F7E883B17)
		{
			return ((::System::Void(*)(::TMPro::TMP_TextInfo*, ::TMPro::TMP_Text*, ::System::Int32, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_RESOLVELINEMETRICS_OFFSET))(B3024CD6CFE45067, A5926897FE7D5C48, EB0DAE725B00DFBB, B2AD12EC876DEEF2, FBE28A6F7E883B17);
		}

		::System::Void UpdateCustomCaret()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_UPDATECUSTOMCARET_OFFSET))(this);
		}

		::System::Void SyncNativeText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SYNCNATIVETEXT_OFFSET))(this);
		}

		static ::System::String* StripZeroWidth(::System::String* F26414C46C419C55)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_STRIPZEROWIDTH_OFFSET))(F26414C46C419C55);
		}

		static ::System::Int32 SnapOffSurrogatePair(::System::String* A2844BA7B3ADC246, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SNAPOFFSURROGATEPAIR_OFFSET))(A2844BA7B3ADC246, A49D34EC4D431153);
		}

		::UnityEngine::Camera* GetEventCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GETEVENTCAMERA_OFFSET))(this);
		}

		::System::Void PushFontAndColor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_PUSHFONTANDCOLOR_OFFSET))(this);
		}

		static ::System::Boolean ContainsNonAscii(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_CONTAINSNONASCII_OFFSET))(F26414C46C419C55);
		}

		::System::Single get_KeyboardHeightFraction()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GET_KEYBOARDHEIGHTFRACTION_OFFSET))(this);
		}

		::System::Void PushConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_PUSHCONFIG_OFFSET))(this);
		}

		::System::Void SyncTmpCaretToNative()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SYNCTMPCARETTONATIVE_OFFSET))(this);
		}

		::System::Void HandleReturnPressed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_HANDLERETURNPRESSED_OFFSET))(this);
		}

		::System::Void set_KeyboardHeightFraction(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SET_KEYBOARDHEIGHTFRACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean LastNativeRectContains(::UnityEngine::Vector2 FA9153B5B137683B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_LASTNATIVERECTCONTAINS_OFFSET))(this, FA9153B5B137683B);
		}

		::System::Void DeactivateNative()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_DEACTIVATENATIVE_OFFSET))(this);
		}

		::System::Void MoveCaretToTextEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_MOVECARETTOTEXTEND_OFFSET))(this);
		}

		::System::Void PushTextFromInputField()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_PUSHTEXTFROMINPUTFIELD_OFFSET))(this);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Void SetCloseOnTapOutside(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SETCLOSEONTAPOUTSIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_ONENABLE_OFFSET))(this);
		}

		::System::Void EnsureCustomCaret()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_ENSURECUSTOMCARET_OFFSET))(this);
		}

		static ::System::Int32 CaretFromDiff(::System::String* F7ABEE4CFFBFE972, ::System::String* E8EE855F8FC58C4C)
		{
			return ((::System::Int32(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_CARETFROMDIFF_OFFSET))(F7ABEE4CFFBFE972, E8EE855F8FC58C4C);
		}

		::System::Boolean get_CloseOnTapOutside()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GET_CLOSEONTAPOUTSIDE_OFFSET))(this);
		}

		static ::System::Int32 StringIndexToCharacterIndex(::TMPro::TMP_TextInfo* B3024CD6CFE45067, ::System::Int32 A8641AFB2F850245, ::System::Int32 FEAEE28C8F9CD457)
		{
			return ((::System::Int32(*)(::TMPro::TMP_TextInfo*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_STRINGINDEXTOCHARACTERINDEX_OFFSET))(B3024CD6CFE45067, A8641AFB2F850245, FEAEE28C8F9CD457);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetNativeCaret(::System::Int32 F5D6661308829EB6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SETNATIVECARET_OFFSET))(this, F5D6661308829EB6);
		}

		::miHoYo::HYG::SoftKeyboard::NativeKeyboardContentType MapContentType()
		{
			return ((::miHoYo::HYG::SoftKeyboard::NativeKeyboardContentType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_MAPCONTENTTYPE_OFFSET))(this);
		}

		::System::Void HandleDidEnd(::System::String* F0139DF1E47B3747)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_HANDLEDIDEND_OFFSET))(this, F0139DF1E47B3747);
		}

		::System::Boolean ContainsScreenPoint(::UnityEngine::Vector2 FA9153B5B137683B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_CONTAINSSCREENPOINT_OFFSET))(this, FA9153B5B137683B);
		}

		::System::Void DestroyCustomCaret()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_DESTROYCUSTOMCARET_OFFSET))(this);
		}

		::System::Void UpdateLift()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_UPDATELIFT_OFFSET))(this);
		}

		::System::Boolean get_UseTmpCaret()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GET_USETMPCARET_OFFSET))(this);
		}

		::System::Void ShowCustomCaret()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SHOWCUSTOMCARET_OFFSET))(this);
		}

		::System::Void CloseKeyboard()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_CLOSEKEYBOARD_OFFSET))(this);
		}

		::System::Void SyncRect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SYNCRECT_OFFSET))(this);
		}

		::System::Void ActivateNative()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_ACTIVATENATIVE_OFFSET))(this);
		}

		::System::Void HandleCaretChange(::System::Int32 F5D6661308829EB6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_HANDLECARETCHANGE_OFFSET))(this, F5D6661308829EB6);
		}

		::System::Void WarnIfLayoutDriven()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_WARNIFLAYOUTDRIVEN_OFFSET))(this);
		}

		::System::Single ScreenDeltaToLocalY(::System::Single ED688BEB932D8D41, ::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SCREENDELTATOLOCALY_OFFSET))(this, ED688BEB932D8D41, A28C0032EBE9726B);
		}

		::System::Void RestoreLift()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_RESTORELIFT_OFFSET))(this);
		}

		static ::System::Int32 MapNativeCaretToTmpIndex(::System::String* BA03EE9F81445897, ::System::Int32 F5D6661308829EB6)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_MAPNATIVECARETTOTMPINDEX_OFFSET))(BA03EE9F81445897, F5D6661308829EB6);
		}

		::System::Void ResetKeyboardHeight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_RESETKEYBOARDHEIGHT_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_LATEUPDATE_OFFSET))(this);
		}

		::System::Void EnsureCreated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_ENSURECREATED_OFFSET))(this);
		}

		::System::Void HandleTextChange(::System::String* F0139DF1E47B3747, ::System::Boolean BFB73B02A85D7601, ::System::Int32 F5D6661308829EB6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_HANDLETEXTCHANGE_OFFSET))(this, F0139DF1E47B3747, BFB73B02A85D7601, F5D6661308829EB6);
		}

		::System::Void HideCustomCaret()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_HIDECUSTOMCARET_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_AWAKE_OFFSET))(this);
		}

		::System::Void HandleKeyboardHeight(::System::Single B5E2FE65CF186D47)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_HANDLEKEYBOARDHEIGHT_OFFSET))(this, B5E2FE65CF186D47);
		}

		::System::Boolean get_IsComposing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_GET_ISCOMPOSING_OFFSET))(this);
		}

		::System::Void SetReturnKeyType(::miHoYo::HYG::SoftKeyboard::NativeReturnKeyType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SoftKeyboard::NativeReturnKeyType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEEDITBOX_SETRETURNKEYTYPE_OFFSET))(this, F001312809ED3B48);
		}
	};
}
