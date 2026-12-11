#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TextOverflow.h"
#include "unitysdk/UnityEngine/UIElements/TextShadow.h"
#include "unitysdk/UnityEngine/UIElements/WhiteSpace.h"
#include "unitysdk/UnityEngine/UI/MaskableGraphic.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/FontStyle.h"
#include "unitysdk/UnityEngine/TextAnchor.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class Font; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::TextCore::Text { class FontAsset; }
namespace UnityEngine::UI { class VertexHelper; }
namespace UnityEngine::UIElements { class PanelSettings; }
namespace UnityEngine::UIElements { class TextElement; }
namespace UnityEngine::UIElements { class ThemeStyleSheet; }
namespace UnityEngine::UIElements { class UIDocument; }

#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_APPLYTEXTSETTINGS_OFFSET UNITYSDK_OFFSET(0xD83B030)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_AWAKE_OFFSET UNITYSDK_OFFSET(0xD83D600)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_CREATEDOCUMENT_OFFSET UNITYSDK_OFFSET(0xD83A280)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_CREATETEXTURE_OFFSET UNITYSDK_OFFSET(0xD83C8C0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0xD8395B0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD83AD20)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_COLOR_OFFSET UNITYSDK_OFFSET(0xD83A970)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_EDGEPADDING_OFFSET UNITYSDK_OFFSET(0xD83AFB0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_FONTASSET_OFFSET UNITYSDK_OFFSET(0xD83D1D0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0xD83AAF0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_FONT_OFFSET UNITYSDK_OFFSET(0xD83D7C0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_LETTERSPACING_OFFSET UNITYSDK_OFFSET(0xD83AAE0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0xD83D7D0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_OUTLINECOLOR_OFFSET UNITYSDK_OFFSET(0xD83CED0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_OUTLINEWIDTH_OFFSET UNITYSDK_OFFSET(0xD83D560)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_OUTLINE_OFFSET UNITYSDK_OFFSET(0xD83A960)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_OVERFLOW_OFFSET UNITYSDK_OFFSET(0xD83D570)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_PARAGRAPHSPACING_OFFSET UNITYSDK_OFFSET(0xD83CF80)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_SHADOWBLURRADIUS_OFFSET UNITYSDK_OFFSET(0xD839620)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_SHADOWCOLOR_OFFSET UNITYSDK_OFFSET(0xD83CF90)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_SHADOWOFFSET_OFFSET UNITYSDK_OFFSET(0xD83D130)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_SHADOW_OFFSET UNITYSDK_OFFSET(0xD83D120)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_STYLE_OFFSET UNITYSDK_OFFSET(0xD83AE20)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_TEXTANCHOR_OFFSET UNITYSDK_OFFSET(0xD83AD10)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0xD83D1E0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xD83D5F0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_WORDSPACING_OFFSET UNITYSDK_OFFSET(0xD83CCB0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_WRAP_OFFSET UNITYSDK_OFFSET(0xD83CF70)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_ISTEXTWRAP_OFFSET UNITYSDK_OFFSET(0xD83A1F0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_MODIFYMESH_1_OFFSET UNITYSDK_OFFSET(0xD83C8B0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xD839840)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0xD83AEA0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD83CFA0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD83D280)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD83CD30)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xD83AB70)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_RELEASETEXTURE_OFFSET UNITYSDK_OFFSET(0xD839630)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_REMOVECOMPONENTS_OFFSET UNITYSDK_OFFSET(0xD83D380)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_COLOR_OFFSET UNITYSDK_OFFSET(0xD83CCC0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_EDGEPADDING_OFFSET UNITYSDK_OFFSET(0xD83D0A0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_FONTASSET_OFFSET UNITYSDK_OFFSET(0xD839540)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0xD83D740)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_FONT_OFFSET UNITYSDK_OFFSET(0xD83ACA0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_LETTERSPACING_OFFSET UNITYSDK_OFFSET(0xD83D140)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_OUTLINECOLOR_OFFSET UNITYSDK_OFFSET(0xD83AA70)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_OUTLINEWIDTH_OFFSET UNITYSDK_OFFSET(0xD83D650)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_OUTLINE_OFFSET UNITYSDK_OFFSET(0xD83D6D0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_OVERFLOW_OFFSET UNITYSDK_OFFSET(0xD83AE30)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_PARAGRAPHSPACING_OFFSET UNITYSDK_OFFSET(0xD83AC10)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_SHADOWBLURRADIUS_OFFSET UNITYSDK_OFFSET(0xD83A9F0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_SHADOWCOLOR_OFFSET UNITYSDK_OFFSET(0xD83AF40)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_SHADOWOFFSET_OFFSET UNITYSDK_OFFSET(0xD83AFC0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_SHADOW_OFFSET UNITYSDK_OFFSET(0xD83A200)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_STYLE_OFFSET UNITYSDK_OFFSET(0xD83A980)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_TEXTANCHOR_OFFSET UNITYSDK_OFFSET(0xD83D580)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xD83ADB0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_WORDSPACING_OFFSET UNITYSDK_OFFSET(0xD83D1F0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_WRAP_OFFSET UNITYSDK_OFFSET(0xD83AB00)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_START_OFFSET UNITYSDK_OFFSET(0xD83A270)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD83CEE0)
#define CHOCDINO_UIFX_UITOOLKITTEXTSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD83D010)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int UIToolkitTextSource_TypeDefinitionIndex = 61526;

	class UIToolkitTextSource : public ::UnityEngine::UI::MaskableGraphic
	{
	public:
		// static const ::System::String* DisplayShaderPath; // 0x0
		::System::String* _text; // 0xE0
		::UnityEngine::Font* _font; // 0xE8
		::UnityEngine::TextCore::Text::FontAsset* _fontAsset; // 0xF0
		::System::Single _fontSize; // 0xF8
		::UnityEngine::Color _color; // 0xFC
		::UnityEngine::TextAnchor _textAnchor; // 0x10C
		::UnityEngine::UIElements::WhiteSpace _wrap; // 0x110
		::UnityEngine::UIElements::TextOverflow _overflow; // 0x114
		::UnityEngine::FontStyle _style; // 0x118
		::System::Boolean _outline; // 0x11C
		::System::Byte _padding0[0x3];
		::System::Single _outlineWidth; // 0x120
		::UnityEngine::Color _outlineColor; // 0x124
		::System::Boolean _shadow; // 0x134
		::System::Byte _padding1[0x3];
		::UnityEngine::Color _shadowColor; // 0x138
		::UnityEngine::Vector2 _shadowOffset; // 0x148
		::System::Single _shadowBlurRadius; // 0x150
		::System::Single _letterSpacing; // 0x154
		::System::Single _wordSpacing; // 0x158
		::System::Single _paragraphSpacing; // 0x15C
		::System::Int32 _edgePadding; // 0x160
		::System::Byte _padding2[0x4];
		::UnityEngine::UIElements::ThemeStyleSheet* _styleSheet; // 0x168
		::UnityEngine::GameObject* _gameObject; // 0x170
		::UnityEngine::RenderTexture* _renderTexture; // 0x178
		::UnityEngine::Material* _material; // 0x180
		::UnityEngine::UIElements::UIDocument* _document; // 0x188
		::UnityEngine::UIElements::TextElement* _textElement; // 0x190
		::UnityEngine::UIElements::PanelSettings* _panelSettings; // 0x198
		::UnityEngine::UIElements::TextShadow _textShadow; // 0x1A0
		::UnityEngine::UIElements::TextShadow _nullTextShadow; // 0x1BC
		::UnityEngine::RectTransform* _rectTransform; // 0x1D8
		::System::Int32 _lastFrameUpdated; // 0x1E0
		::System::Int32 _lastFrameForcedUpdate; // 0x1E4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE__CTOR_OFFSET))(this);
		}

		::System::Void set_FontAsset(::UnityEngine::TextCore::Text::FontAsset* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::FontAsset*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_FONTASSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_ShadowBlurRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_SHADOWBLURRADIUS_OFFSET))(this);
		}

		::System::Void ReleaseTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_RELEASETEXTURE_OFFSET))(this);
		}

		::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_MODIFYMESH_OFFSET))(this, BF7991EF274D9E07);
		}

		::System::Void set_Shadow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_SHADOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_START_OFFSET))(this);
		}

		::System::Boolean get_Outline()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_OUTLINE_OFFSET))(this);
		}

		::UnityEngine::Color get_Color()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_COLOR_OFFSET))(this);
		}

		::System::Void set_Style(::UnityEngine::FontStyle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::FontStyle))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_STYLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ShadowBlurRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_SHADOWBLURRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OutlineColor(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_OUTLINECOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_LetterSpacing()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_LETTERSPACING_OFFSET))(this);
		}

		::System::Single get_FontSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_FONTSIZE_OFFSET))(this);
		}

		::System::Void set_Wrap(::UnityEngine::UIElements::WhiteSpace E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::WhiteSpace))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_WRAP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void set_ParagraphSpacing(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_PARAGRAPHSPACING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Font(::UnityEngine::Font* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Font*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_FONT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::TextAnchor get_TextAnchor()
		{
			return ((::UnityEngine::TextAnchor(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_TEXTANCHOR_OFFSET))(this);
		}

		::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
		}

		::System::Void set_Text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::FontStyle get_Style()
		{
			return ((::UnityEngine::FontStyle(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_STYLE_OFFSET))(this);
		}

		::System::Void set_Overflow(::UnityEngine::UIElements::TextOverflow E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextOverflow))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_OVERFLOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void set_ShadowColor(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_SHADOWCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_EdgePadding()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_EDGEPADDING_OFFSET))(this);
		}

		::System::Void set_ShadowOffset(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_SHADOWOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyTextSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_APPLYTEXTSETTINGS_OFFSET))(this);
		}

		::System::Void ModifyMesh_1(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_MODIFYMESH_1_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Boolean CreateTexture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_CREATETEXTURE_OFFSET))(this);
		}

		::System::Single get_WordSpacing()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_WORDSPACING_OFFSET))(this);
		}

		::System::Boolean IsTextWrap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_ISTEXTWRAP_OFFSET))(this);
		}

		::System::Void set_Color(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_COLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_ONENABLE_OFFSET))(this);
		}

		::UnityEngine::Color get_OutlineColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_OUTLINECOLOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_UPDATE_OFFSET))(this);
		}

		::UnityEngine::UIElements::WhiteSpace get_Wrap()
		{
			return ((::UnityEngine::UIElements::WhiteSpace(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_WRAP_OFFSET))(this);
		}

		::System::Single get_ParagraphSpacing()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_PARAGRAPHSPACING_OFFSET))(this);
		}

		::UnityEngine::Color get_ShadowColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_SHADOWCOLOR_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void set_EdgePadding(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_EDGEPADDING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ForceUpdate(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_FORCEUPDATE_OFFSET))(this, AA42E5E4C6D1A694);
		}

		::System::Boolean get_Shadow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_SHADOW_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_ShadowOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_SHADOWOFFSET_OFFSET))(this);
		}

		::System::Void set_LetterSpacing(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_LETTERSPACING_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::TextCore::Text::FontAsset* get_FontAsset()
		{
			return ((::UnityEngine::TextCore::Text::FontAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_FONTASSET_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_Texture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_TEXTURE_OFFSET))(this);
		}

		::System::Void set_WordSpacing(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_WORDSPACING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_ONDISABLE_OFFSET))(this);
		}

		::System::Single get_OutlineWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_OUTLINEWIDTH_OFFSET))(this);
		}

		::System::Void CreateDocument()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_CREATEDOCUMENT_OFFSET))(this);
		}

		::UnityEngine::UIElements::TextOverflow get_Overflow()
		{
			return ((::UnityEngine::UIElements::TextOverflow(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_OVERFLOW_OFFSET))(this);
		}

		::System::Void set_TextAnchor(::UnityEngine::TextAnchor E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextAnchor))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_TEXTANCHOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_TEXT_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_AWAKE_OFFSET))(this);
		}

		::System::Void set_OutlineWidth(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_OUTLINEWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Outline(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_OUTLINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RemoveComponents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_REMOVECOMPONENTS_OFFSET))(this);
		}

		::System::Void set_FontSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_SET_FONTSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Font* get_Font()
		{
			return ((::UnityEngine::Font*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_FONT_OFFSET))(this);
		}

		::UnityEngine::Texture* get_mainTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UITOOLKITTEXTSOURCE_GET_MAINTEXTURE_OFFSET))(this);
		}
	};
}
