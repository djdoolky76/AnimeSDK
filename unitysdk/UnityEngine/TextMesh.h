#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Component.h"
#include "unitysdk/UnityEngine/FontStyle.h"
#include "unitysdk/UnityEngine/TextAlignment.h"
#include "unitysdk/UnityEngine/TextAnchor.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace UnityEngine { class Font; }

#define UNITYENGINE_TEXTMESH_GET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x15135880)
#define UNITYENGINE_TEXTMESH_GET_ANCHOR_OFFSET UNITYSDK_OFFSET(0x15135910)
#define UNITYENGINE_TEXTMESH_GET_CHARACTERSIZE_OFFSET UNITYSDK_OFFSET(0x15135970)
#define UNITYENGINE_TEXTMESH_GET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x151359D0)
#define UNITYENGINE_TEXTMESH_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x151359E0)
#define UNITYENGINE_TEXTMESH_GET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0x15135960)
#define UNITYENGINE_TEXTMESH_GET_FONTSTYLE_OFFSET UNITYSDK_OFFSET(0x15135950)
#define UNITYENGINE_TEXTMESH_GET_FONT_OFFSET UNITYSDK_OFFSET(0x15135900)
#define UNITYENGINE_TEXTMESH_GET_LINESPACING_OFFSET UNITYSDK_OFFSET(0x15135980)
#define UNITYENGINE_TEXTMESH_GET_OFFSETZ_OFFSET UNITYSDK_OFFSET(0x151359A0)
#define UNITYENGINE_TEXTMESH_GET_RICHTEXT_OFFSET UNITYSDK_OFFSET(0x15135840)
#define UNITYENGINE_TEXTMESH_GET_TABSIZE_OFFSET UNITYSDK_OFFSET(0x15135990)
#define UNITYENGINE_TEXTMESH_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x15135920)
#define UNITYENGINE_TEXTMESH_SET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x151359C0)
#define UNITYENGINE_TEXTMESH_SET_ANCHOR_OFFSET UNITYSDK_OFFSET(0x151359B0)
#define UNITYENGINE_TEXTMESH_SET_CHARACTERSIZE_OFFSET UNITYSDK_OFFSET(0x15135850)
#define UNITYENGINE_TEXTMESH_SET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x15135890)
#define UNITYENGINE_TEXTMESH_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x15135940)
#define UNITYENGINE_TEXTMESH_SET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0x15135A10)
#define UNITYENGINE_TEXTMESH_SET_FONTSTYLE_OFFSET UNITYSDK_OFFSET(0x151358A0)
#define UNITYENGINE_TEXTMESH_SET_FONT_OFFSET UNITYSDK_OFFSET(0x151358E0)
#define UNITYENGINE_TEXTMESH_SET_LINESPACING_OFFSET UNITYSDK_OFFSET(0x15135930)
#define UNITYENGINE_TEXTMESH_SET_OFFSETZ_OFFSET UNITYSDK_OFFSET(0x15135860)
#define UNITYENGINE_TEXTMESH_SET_RICHTEXT_OFFSET UNITYSDK_OFFSET(0x151358D0)
#define UNITYENGINE_TEXTMESH_SET_TABSIZE_OFFSET UNITYSDK_OFFSET(0x15135870)
#define UNITYENGINE_TEXTMESH_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x151358F0)
#define UNITYENGINE_TEXTMESH__CTOR_OFFSET UNITYSDK_OFFSET(0x151358B0)

namespace UnityEngine
{
	inline static constexpr unsigned int TextMesh_TypeDefinitionIndex = 61232;

	class TextMesh : public ::UnityEngine::Component
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH__CTOR_OFFSET))(this);
		}

		::System::Boolean get_richText()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_GET_RICHTEXT_OFFSET))(this);
		}

		::System::Void set_characterSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_SET_CHARACTERSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_offsetZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_SET_OFFSETZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_tabSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_SET_TABSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::TextAlignment get_alignment()
		{
			return ((::UnityEngine::TextAlignment(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_GET_ALIGNMENT_OFFSET))(this);
		}

		::System::Void set_color_Injected(::UnityEngine::Color& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_SET_COLOR_INJECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_fontStyle(::UnityEngine::FontStyle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::FontStyle))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_SET_FONTSTYLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_richText(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_SET_RICHTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_font(::UnityEngine::Font* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Font*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_SET_FONT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Font* get_font()
		{
			return ((::UnityEngine::Font*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_GET_FONT_OFFSET))(this);
		}

		::UnityEngine::TextAnchor get_anchor()
		{
			return ((::UnityEngine::TextAnchor(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_GET_ANCHOR_OFFSET))(this);
		}

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_GET_TEXT_OFFSET))(this);
		}

		::System::Void set_lineSpacing(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_SET_LINESPACING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_color(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_SET_COLOR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::FontStyle get_fontStyle()
		{
			return ((::UnityEngine::FontStyle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_GET_FONTSTYLE_OFFSET))(this);
		}

		::System::Int32 get_fontSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_GET_FONTSIZE_OFFSET))(this);
		}

		::System::Single get_characterSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_GET_CHARACTERSIZE_OFFSET))(this);
		}

		::System::Single get_lineSpacing()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_GET_LINESPACING_OFFSET))(this);
		}

		::System::Single get_tabSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_GET_TABSIZE_OFFSET))(this);
		}

		::System::Single get_offsetZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_GET_OFFSETZ_OFFSET))(this);
		}

		::System::Void set_anchor(::UnityEngine::TextAnchor E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextAnchor))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_SET_ANCHOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_alignment(::UnityEngine::TextAlignment E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextAlignment))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_SET_ALIGNMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void get_color_Injected(::UnityEngine::Color& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_GET_COLOR_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::UnityEngine::Color get_color()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_GET_COLOR_OFFSET))(this);
		}

		::System::Void set_fontSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTMESH_SET_FONTSIZE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
