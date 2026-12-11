#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace System::Text::RegularExpressions { class Regex; }
namespace TMPro { class TextMeshProUGUI; }

#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_CLEARACTION_OFFSET UNITYSDK_OFFSET(0xC331F40)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_COMPLETE_OFFSET UNITYSDK_OFFSET(0xC3324C0)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_GET_CURRENTSHOWCHARINDEX_OFFSET UNITYSDK_OFFSET(0xC332D60)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xC3338B0)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_HANDLEBEGINNINGEFFECT_OFFSET UNITYSDK_OFFSET(0xC331FE0)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_INSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0xC333690)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xC333530)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC332590)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC331E00)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_PARSEEFFECT_OFFSET UNITYSDK_OFFSET(0xC332E90)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_PAUSE_OFFSET UNITYSDK_OFFSET(0xC333740)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_PLAYTYPEWRITERANIM_OFFSET UNITYSDK_OFFSET(0xC332BD0)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_RESUME_OFFSET UNITYSDK_OFFSET(0xC333280)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_SETCHARACTERALPHA_OFFSET UNITYSDK_OFFSET(0xC3327F0)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_SETSECONDPERCHAR_OFFSET UNITYSDK_OFFSET(0xC3335D0)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xC332AB0)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_SHOWALLTEXT_OFFSET UNITYSDK_OFFSET(0xC332AC0)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_TEXTPROCESS_OFFSET UNITYSDK_OFFSET(0xC333320)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_UPDATE_OFFSET UNITYSDK_OFFSET(0xC332140)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER__CCTOR_OFFSET UNITYSDK_OFFSET(0xC3337E0)
#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0xC332D70)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoTMPTypewriter_TypeDefinitionIndex = 12313;

	class MonoTMPTypewriter : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet__richTextRgx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(MonoTMPTypewriter_TypeDefinitionIndex)->GetStaticField(0xF0F0, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet__braceRgx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(MonoTMPTypewriter_TypeDefinitionIndex)->GetStaticField(0xF0F8, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet__spriteTagRgx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(MonoTMPTypewriter_TypeDefinitionIndex)->GetStaticField(0xF100, 2);
		}
		::TMPro::TextMeshProUGUI* _text; // 0x20
		::System::Single _secondPerChar; // 0x28
		::System::Boolean _isActive; // 0x2C
		::System::Boolean _ignoreSpace; // 0x2D
		::System::Boolean _useAlpha; // 0x2E
		::System::Byte _padding0[0x1];
		::System::Int32 _currPureCharIndex; // 0x30
		::System::Single _currCharFadeTime; // 0x34
		::System::Boolean _inUpdate; // 0x38
		::System::Byte _padding1[0x7];
		::System::Action* _onComplete; // 0x40
		::System::Boolean _inEffect; // 0x48
		::System::Boolean _instantMode; // 0x49
		::System::Byte _padding2[0x2];
		::System::Single _TimeScale_k__BackingField; // 0x4C
		::System::Int32 _effectCursor; // 0x50
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* _effectList; // 0x58
		::System::Text::StringBuilder* _tempContainer; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER__CCTOR_OFFSET))();
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_ONDESTROY_OFFSET))(this);
		}

		::System::Void HandleBeginningEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_HANDLEBEGINNINGEFFECT_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_UPDATE_OFFSET))(this);
		}

		::System::Void set_TimeScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_SET_TIMESCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Complete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_COMPLETE_OFFSET))(this);
		}

		::System::Boolean ShowAllText()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_SHOWALLTEXT_OFFSET))(this);
		}

		::System::Void PlayTypewriterAnim(::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_PLAYTYPEWRITERANIM_OFFSET))(this, AC076349D84DE1D2);
		}

		::System::Void ClearAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_CLEARACTION_OFFSET))(this);
		}

		::System::Int32 get_CurrentShowCharIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_GET_CURRENTSHOWCHARINDEX_OFFSET))(this);
		}

		::System::Void ParseEffect(::System::String* A2844BA7B3ADC246, ::System::Collections::Generic::List_1<::System::Object*>*& EE306C75812B75D3, ::System::Text::StringBuilder*& E2D66A3DFBA198C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*&, ::System::Text::StringBuilder*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_PARSEEFFECT_OFFSET))(this, A2844BA7B3ADC246, EE306C75812B75D3, E2D66A3DFBA198C7);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_RESUME_OFFSET))(this);
		}

		::System::String* TextProcess(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_TEXTPROCESS_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Boolean IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_ISPLAYING_OFFSET))(this);
		}

		::System::Void SetCharacterAlpha(::System::Int32 A49D34EC4D431153, ::System::Byte B1F5523E009FF59F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_SETCHARACTERALPHA_OFFSET))(this, A49D34EC4D431153, B1F5523E009FF59F);
		}

		::System::Void SetSecondPerChar(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_SETSECONDPERCHAR_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void InstantDisplay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_INSTANTDISPLAY_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_PAUSE_OFFSET))(this);
		}

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_MOVENEXT_OFFSET))(this);
		}

		::System::Single get_TimeScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_GET_TIMESCALE_OFFSET))(this);
		}
	};
}
