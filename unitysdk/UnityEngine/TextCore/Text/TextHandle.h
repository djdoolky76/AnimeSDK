#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::TextCore::Text { class TextGenerationSettings; }
namespace UnityEngine::TextCore::Text { class TextInfo; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_COMPUTETEXTHEIGHT_OFFSET UNITYSDK_OFFSET(0x15103210)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_COMPUTETEXTWIDTH_OFFSET UNITYSDK_OFFSET(0x15101C70)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_DISTANCETOLINE_OFFSET UNITYSDK_OFFSET(0x15102880)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_FINDINTERSECTINGLINK_OFFSET UNITYSDK_OFFSET(0x15100680)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_FINDNEARESTCHARACTERONLINE_OFFSET UNITYSDK_OFFSET(0x15101F50)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_FINDNEARESTLINE_OFFSET UNITYSDK_OFFSET(0x15101AD0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETCHARACTERHEIGHTFROMINDEX_OFFSET UNITYSDK_OFFSET(0x15103650)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETCURSORINDEXFROMPOSITION_OFFSET UNITYSDK_OFFSET(0x151033D0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETCURSORPOSITIONFROMSTRINGINDEXUSINGCHARACTERHEIGHT_OFFSET UNITYSDK_OFFSET(0x15103CC0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETCURSORPOSITIONFROMSTRINGINDEXUSINGLINEHEIGHT_OFFSET UNITYSDK_OFFSET(0x15100FB0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETLINEHEIGHTFROMCHARACTERINDEX_OFFSET UNITYSDK_OFFSET(0x15101450)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETLINEHEIGHT_OFFSET UNITYSDK_OFFSET(0x15100E50)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETLINENUMBER_OFFSET UNITYSDK_OFFSET(0x15103270)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GET_LAYOUTTEXTINFO_OFFSET UNITYSDK_OFFSET(0x15101D30)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GET_TEXTINFO_OFFSET UNITYSDK_OFFSET(0x15100C80)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_INDEXOF_OFFSET UNITYSDK_OFFSET(0x15102E20)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x15102BB0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_ISELIDED_OFFSET UNITYSDK_OFFSET(0x15103140)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_LASTINDEXOF_OFFSET UNITYSDK_OFFSET(0x15102FF0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_LINEDOWNCHARACTERPOSITION_OFFSET UNITYSDK_OFFSET(0x151037C0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_LINEUPCHARACTERPOSITION_OFFSET UNITYSDK_OFFSET(0x151016B0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_POINTINTERSECTRECTANGLE_OFFSET UNITYSDK_OFFSET(0x15100CE0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_SUBSTRING_OFFSET UNITYSDK_OFFSET(0x15104060)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_UPDATEPREFERREDVALUES_OFFSET UNITYSDK_OFFSET(0x15101CD0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_UPDATE_OFFSET UNITYSDK_OFFSET(0x15102A30)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15103580)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x151015E0)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextHandle_TypeDefinitionIndex = 57767;

	class TextHandle : public ::System::Object
	{
	public:
		static ::UnityEngine::TextCore::Text::TextInfo** StaticGet_m_LayoutTextInfo()
		{
			return (::UnityEngine::TextCore::Text::TextInfo**)Il2CppClass::FromTypeDefinitionIndex(TextHandle_TypeDefinitionIndex)->GetStaticField(0x2A818, 2);
		}
		static ::UnityEngine::TextCore::Text::TextGenerationSettings** StaticGet_s_LayoutSettings()
		{
			return (::UnityEngine::TextCore::Text::TextGenerationSettings**)Il2CppClass::FromTypeDefinitionIndex(TextHandle_TypeDefinitionIndex)->GetStaticField(0x2A820, 2);
		}
		::UnityEngine::Vector2 m_PreferredSize; // 0x10
		::UnityEngine::TextCore::Text::TextInfo* m_TextInfo; // 0x18
		::System::Int32 m_PreviousGenerationSettingsHash; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::TextCore::Text::TextGenerationSettings* textGenerationSettings; // 0x28
		::System::Boolean isDirty; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE__CCTOR_OFFSET))();
		}

		::System::Int32 FindIntersectingLink(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Boolean F0ADC4947E3CEF6A)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_FINDINTERSECTINGLINK_OFFSET))(this, E9B0D312D0999C8E, F0ADC4947E3CEF6A);
		}

		::System::Single GetLineHeight(::System::Int32 EB0DAE725B00DFBB)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETLINEHEIGHT_OFFSET))(this, EB0DAE725B00DFBB);
		}

		::UnityEngine::Vector2 GetCursorPositionFromStringIndexUsingLineHeight(::System::Int32 A49D34EC4D431153, ::System::Boolean F54A7275C5B4BA47, ::System::Boolean F0ADC4947E3CEF6A)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETCURSORPOSITIONFROMSTRINGINDEXUSINGLINEHEIGHT_OFFSET))(this, A49D34EC4D431153, F54A7275C5B4BA47, F0ADC4947E3CEF6A);
		}

		::System::Single GetLineHeightFromCharacterIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETLINEHEIGHTFROMCHARACTERINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 LineUpCharacterPosition(::System::Int32 EE3FA7C778390689)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_LINEUPCHARACTERPOSITION_OFFSET))(this, EE3FA7C778390689);
		}

		::System::Int32 FindNearestLine(::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_FINDNEARESTLINE_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Single ComputeTextWidth(::UnityEngine::TextCore::Text::TextGenerationSettings* EDD61075DC270C02)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_COMPUTETEXTWIDTH_OFFSET))(this, EDD61075DC270C02);
		}

		static ::UnityEngine::TextCore::Text::TextInfo* get_layoutTextInfo()
		{
			return ((::UnityEngine::TextCore::Text::TextInfo*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GET_LAYOUTTEXTINFO_OFFSET))();
		}

		::UnityEngine::TextCore::Text::TextInfo* get_textInfo()
		{
			return ((::UnityEngine::TextCore::Text::TextInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GET_TEXTINFO_OFFSET))(this);
		}

		::System::Void UpdatePreferredValues(::UnityEngine::TextCore::Text::TextGenerationSettings* EDD61075DC270C02)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_UPDATEPREFERREDVALUES_OFFSET))(this, EDD61075DC270C02);
		}

		::System::Int32 FindNearestCharacterOnLine(::UnityEngine::Vector2 E9B0D312D0999C8E, ::System::Int32 FE365B8C6E97B6BF, ::System::Boolean A887C6B708D2ADD8)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_FINDNEARESTCHARACTERONLINE_OFFSET))(this, E9B0D312D0999C8E, FE365B8C6E97B6BF, A887C6B708D2ADD8);
		}

		::UnityEngine::TextCore::Text::TextInfo* Update(::UnityEngine::TextCore::Text::TextGenerationSettings* EDD61075DC270C02)
		{
			return ((::UnityEngine::TextCore::Text::TextInfo*(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_UPDATE_OFFSET))(this, EDD61075DC270C02);
		}

		::System::Int32 IndexOf(::System::Char E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Char, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_INDEXOF_OFFSET))(this, E195662459BB85EA, B767C25FFE5994C1);
		}

		::System::Boolean IsDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_ISDIRTY_OFFSET))(this);
		}

		::System::Int32 LastIndexOf(::System::Char E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Char, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_LASTINDEXOF_OFFSET))(this, E195662459BB85EA, B767C25FFE5994C1);
		}

		::System::Boolean IsElided()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_ISELIDED_OFFSET))(this);
		}

		::System::Single ComputeTextHeight(::UnityEngine::TextCore::Text::TextGenerationSettings* EDD61075DC270C02)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_COMPUTETEXTHEIGHT_OFFSET))(this, EDD61075DC270C02);
		}

		::System::Int32 GetLineNumber(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETLINENUMBER_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 GetCursorIndexFromPosition(::UnityEngine::Vector2 E9B0D312D0999C8E, ::System::Boolean F0ADC4947E3CEF6A)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETCURSORINDEXFROMPOSITION_OFFSET))(this, E9B0D312D0999C8E, F0ADC4947E3CEF6A);
		}

		static ::System::Boolean PointIntersectRectangle(::UnityEngine::Vector3 BE07DDE78696B027, ::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::UnityEngine::Vector3 A9CF98C4ADA39894, ::UnityEngine::Vector3 AA42009FA25CF70C)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_POINTINTERSECTRECTANGLE_OFFSET))(BE07DDE78696B027, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894, AA42009FA25CF70C);
		}

		::System::Single GetCharacterHeightFromIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETCHARACTERHEIGHTFROMINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 LineDownCharacterPosition(::System::Int32 EE3FA7C778390689)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_LINEDOWNCHARACTERPOSITION_OFFSET))(this, EE3FA7C778390689);
		}

		static ::System::Single DistanceToLine(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_DISTANCETOLINE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, F9EF1CDB5AE4F0DF);
		}

		::UnityEngine::Vector2 GetCursorPositionFromStringIndexUsingCharacterHeight(::System::Int32 A49D34EC4D431153, ::System::Boolean F0ADC4947E3CEF6A)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_GETCURSORPOSITIONFROMSTRINGINDEXUSINGCHARACTERHEIGHT_OFFSET))(this, A49D34EC4D431153, F0ADC4947E3CEF6A);
		}

		::System::String* Substring(::System::Int32 B767C25FFE5994C1, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTHANDLE_SUBSTRING_OFFSET))(this, B767C25FFE5994C1, A766843D968F3F74);
		}
	};
}
