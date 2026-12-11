#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextElementType.h"

namespace UnityEngine::TextCore { class Glyph; }
namespace UnityEngine::TextCore::Text { class TextAsset; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_GET_ELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x150F0C20)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_GET_GLYPHINDEX_OFFSET UNITYSDK_OFFSET(0x150E5AF0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_GET_GLYPH_OFFSET UNITYSDK_OFFSET(0x150F0C50)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x150F0C30)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_GET_TEXTASSET_OFFSET UNITYSDK_OFFSET(0x150F0C40)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_GET_UNICODE_OFFSET UNITYSDK_OFFSET(0x150E64E0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_SET_GLYPHINDEX_OFFSET UNITYSDK_OFFSET(0x150F0960)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_SET_GLYPH_OFFSET UNITYSDK_OFFSET(0x150E64B0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x150F0920)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_SET_TEXTASSET_OFFSET UNITYSDK_OFFSET(0x150E64C0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_SET_UNICODE_OFFSET UNITYSDK_OFFSET(0x150F0950)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x150F0910)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextElement_TypeDefinitionIndex = 57746;

	class TextElement : public ::System::Object
	{
	public:
		::UnityEngine::TextCore::Text::TextElementType m_ElementType; // 0x10
		::System::UInt32 m_Unicode; // 0x14
		::UnityEngine::TextCore::Text::TextAsset* m_TextAsset; // 0x18
		::UnityEngine::TextCore::Glyph* m_Glyph; // 0x20
		::System::UInt32 m_GlyphIndex; // 0x28
		::System::Single m_Scale; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT__CTOR_OFFSET))(this);
		}

		::UnityEngine::TextCore::Text::TextElementType get_elementType()
		{
			return ((::UnityEngine::TextCore::Text::TextElementType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_GET_ELEMENTTYPE_OFFSET))(this);
		}

		::System::Void set_scale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_SET_SCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_GET_SCALE_OFFSET))(this);
		}

		::System::Void set_textAsset(::UnityEngine::TextCore::Text::TextAsset* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::TextAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_SET_TEXTASSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_glyph(::UnityEngine::TextCore::Glyph* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Glyph*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_SET_GLYPH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_unicode(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_SET_UNICODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_glyphIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_GET_GLYPHINDEX_OFFSET))(this);
		}

		::System::UInt32 get_unicode()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_GET_UNICODE_OFFSET))(this);
		}

		::UnityEngine::TextCore::Text::TextAsset* get_textAsset()
		{
			return ((::UnityEngine::TextCore::Text::TextAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_GET_TEXTASSET_OFFSET))(this);
		}

		::System::Void set_glyphIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_SET_GLYPHINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::TextCore::Glyph* get_glyph()
		{
			return ((::UnityEngine::TextCore::Glyph*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENT_GET_GLYPH_OFFSET))(this);
		}
	};
}
