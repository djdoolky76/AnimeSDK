#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace System::Text::RegularExpressions { class Regex; }
namespace UnityEngine::UI { class Text; }
namespace miHoYo::HYG::UI { class MihoyoTextMeshEffect; }

#define MIHOYO_HYG_UI_MONOTYPEWRITER_CLEARACTION_OFFSET UNITYSDK_OFFSET(0x8D88DB0)
#define MIHOYO_HYG_UI_MONOTYPEWRITER_GET_CURRENTSHOWCHARINDEX_OFFSET UNITYSDK_OFFSET(0x8D89820)
#define MIHOYO_HYG_UI_MONOTYPEWRITER_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x8D88E50)
#define MIHOYO_HYG_UI_MONOTYPEWRITER_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x8D88BD0)
#define MIHOYO_HYG_UI_MONOTYPEWRITER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8D88C70)
#define MIHOYO_HYG_UI_MONOTYPEWRITER_PARSEEFFECT_OFFSET UNITYSDK_OFFSET(0x8D89280)
#define MIHOYO_HYG_UI_MONOTYPEWRITER_PAUSE_OFFSET UNITYSDK_OFFSET(0x8D896C0)
#define MIHOYO_HYG_UI_MONOTYPEWRITER_PLAYTYPEWRITERANIM_OFFSET UNITYSDK_OFFSET(0x8D88E60)
#define MIHOYO_HYG_UI_MONOTYPEWRITER_RESUME_OFFSET UNITYSDK_OFFSET(0x8D89140)
#define MIHOYO_HYG_UI_MONOTYPEWRITER_SETSECONDPERCHAR_OFFSET UNITYSDK_OFFSET(0x8D89760)
#define MIHOYO_HYG_UI_MONOTYPEWRITER_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x8D89130)
#define MIHOYO_HYG_UI_MONOTYPEWRITER_SHOWALLTEXT_OFFSET UNITYSDK_OFFSET(0x8D88A80)
#define MIHOYO_HYG_UI_MONOTYPEWRITER_TEXTPROCESS_OFFSET UNITYSDK_OFFSET(0x8D89830)
#define MIHOYO_HYG_UI_MONOTYPEWRITER_UPDATE_OFFSET UNITYSDK_OFFSET(0x8D885E0)
#define MIHOYO_HYG_UI_MONOTYPEWRITER__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D891E0)
#define MIHOYO_HYG_UI_MONOTYPEWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x8D895A0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoTypewriter_TypeDefinitionIndex = 21233;

	class MonoTypewriter : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet__braceRgx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(MonoTypewriter_TypeDefinitionIndex)->GetStaticField(0x7D48, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet__richTextRgx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(MonoTypewriter_TypeDefinitionIndex)->GetStaticField(0x7D50, 2);
		}
		::UnityEngine::UI::Text* _text; // 0x20
		::miHoYo::HYG::UI::MihoyoTextMeshEffect* _textMeshEffect; // 0x28
		::System::Single _secondPerChar; // 0x30
		::System::Boolean _isActive; // 0x34
		::System::Boolean _ignoreSpace; // 0x35
		::System::Byte _padding0[0x2];
		::System::Int32 _currPureCharIndex; // 0x38
		::System::Int32 _currOrigCharIndex; // 0x3C
		::System::Single _currCharFadeTime; // 0x40
		::System::Boolean _inUpdate; // 0x44
		::System::Byte _padding1[0x3];
		::System::String* _textContent; // 0x48
		::System::Action* _onComplete; // 0x50
		::System::Boolean _inEffect; // 0x58
		::System::Byte _padding2[0x3];
		::System::Single _TimeScale_k__BackingField; // 0x5C
		::System::Collections::Generic::List_1<::System::Object*>* _effectList; // 0x60
		::System::Text::StringBuilder* _tempContainer; // 0x68

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_UPDATE_OFFSET))(this);
		}

		::System::Boolean IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_ISPLAYING_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_ONDESTROY_OFFSET))(this);
		}

		::System::Single get_TimeScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_GET_TIMESCALE_OFFSET))(this);
		}

		::System::Boolean ShowAllText()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_SHOWALLTEXT_OFFSET))(this);
		}

		::System::Void PlayTypewriterAnim(::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_PLAYTYPEWRITERANIM_OFFSET))(this, AC076349D84DE1D2);
		}

		::System::Void set_TimeScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_SET_TIMESCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_RESUME_OFFSET))(this);
		}

		::System::Void ParseEffect(::System::String* A2844BA7B3ADC246, ::System::Collections::Generic::List_1<::System::Object*>*& EE306C75812B75D3, ::System::Text::StringBuilder*& E2D66A3DFBA198C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*&, ::System::Text::StringBuilder*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_PARSEEFFECT_OFFSET))(this, A2844BA7B3ADC246, EE306C75812B75D3, E2D66A3DFBA198C7);
		}

		::System::Void ClearAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_CLEARACTION_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_PAUSE_OFFSET))(this);
		}

		::System::Void SetSecondPerChar(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_SETSECONDPERCHAR_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Int32 get_CurrentShowCharIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_GET_CURRENTSHOWCHARINDEX_OFFSET))(this);
		}

		::System::String* TextProcess(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_TEXTPROCESS_OFFSET))(this, A2844BA7B3ADC246);
		}
	};
}
