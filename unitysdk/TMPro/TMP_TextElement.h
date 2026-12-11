#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/TMPro/TextElementType.h"

namespace TMPro { class TMP_Asset; }
namespace UnityEngine::TextCore { class Glyph; }

#define TMPRO_TMP_TEXTELEMENT_GET_ELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x14FD6870)
#define TMPRO_TMP_TEXTELEMENT_GET_GLYPHINDEX_OFFSET UNITYSDK_OFFSET(0x14FD6850)
#define TMPRO_TMP_TEXTELEMENT_GET_GLYPH_OFFSET UNITYSDK_OFFSET(0x14FD6800)
#define TMPRO_TMP_TEXTELEMENT_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x14FD6860)
#define TMPRO_TMP_TEXTELEMENT_GET_TEXTASSET_OFFSET UNITYSDK_OFFSET(0x14FD6820)
#define TMPRO_TMP_TEXTELEMENT_GET_UNICODE_OFFSET UNITYSDK_OFFSET(0x14FD6880)
#define TMPRO_TMP_TEXTELEMENT_SET_GLYPHINDEX_OFFSET UNITYSDK_OFFSET(0x14FD67F0)
#define TMPRO_TMP_TEXTELEMENT_SET_GLYPH_OFFSET UNITYSDK_OFFSET(0x14FD6890)
#define TMPRO_TMP_TEXTELEMENT_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x14FD6810)
#define TMPRO_TMP_TEXTELEMENT_SET_TEXTASSET_OFFSET UNITYSDK_OFFSET(0x14FD6830)
#define TMPRO_TMP_TEXTELEMENT_SET_UNICODE_OFFSET UNITYSDK_OFFSET(0x14FD6840)
#define TMPRO_TMP_TEXTELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14FD6730)

namespace TMPro
{
	inline static constexpr unsigned int TMP_TextElement_TypeDefinitionIndex = 55788;

	class TMP_TextElement : public ::System::Object
	{
	public:
		::TMPro::TextElementType m_ElementType; // 0x10
		::System::UInt32 m_Unicode; // 0x14
		::TMPro::TMP_Asset* m_TextAsset; // 0x18
		::UnityEngine::TextCore::Glyph* m_Glyph; // 0x20
		::System::UInt32 m_GlyphIndex; // 0x28
		::System::Single m_Scale; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTELEMENT__CTOR_OFFSET))(this);
		}

		::System::Void set_glyphIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTELEMENT_SET_GLYPHINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::TextCore::Glyph* get_glyph()
		{
			return ((::UnityEngine::TextCore::Glyph*(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTELEMENT_GET_GLYPH_OFFSET))(this);
		}

		::System::Void set_scale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTELEMENT_SET_SCALE_OFFSET))(this, E195662459BB85EA);
		}

		::TMPro::TMP_Asset* get_textAsset()
		{
			return ((::TMPro::TMP_Asset*(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTELEMENT_GET_TEXTASSET_OFFSET))(this);
		}

		::System::Void set_textAsset(::TMPro::TMP_Asset* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_Asset*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTELEMENT_SET_TEXTASSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_unicode(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTELEMENT_SET_UNICODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_glyphIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTELEMENT_GET_GLYPHINDEX_OFFSET))(this);
		}

		::System::Single get_scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTELEMENT_GET_SCALE_OFFSET))(this);
		}

		::TMPro::TextElementType get_elementType()
		{
			return ((::TMPro::TextElementType(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTELEMENT_GET_ELEMENTTYPE_OFFSET))(this);
		}

		::System::UInt32 get_unicode()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTELEMENT_GET_UNICODE_OFFSET))(this);
		}

		::System::Void set_glyph(::UnityEngine::TextCore::Glyph* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Glyph*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTELEMENT_SET_GLYPH_OFFSET))(this, E195662459BB85EA);
		}
	};
}
