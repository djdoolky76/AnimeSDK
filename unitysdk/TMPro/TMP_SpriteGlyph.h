#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/TextCore/Glyph.h"
#include "unitysdk/UnityEngine/TextCore/GlyphMetrics.h"
#include "unitysdk/UnityEngine/TextCore/GlyphRect.h"

namespace UnityEngine { class Sprite; }

#define TMPRO_TMP_SPRITEGLYPH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14F83650)
#define TMPRO_TMP_SPRITEGLYPH__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14F836B0)
#define TMPRO_TMP_SPRITEGLYPH__CTOR_OFFSET UNITYSDK_OFFSET(0x14F83630)

namespace TMPro
{
	inline static constexpr unsigned int TMP_SpriteGlyph_TypeDefinitionIndex = 55685;

	class TMP_SpriteGlyph : public ::UnityEngine::TextCore::Glyph
	{
	public:
		::UnityEngine::Sprite* sprite; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITEGLYPH__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::UInt32 A49D34EC4D431153, ::UnityEngine::TextCore::GlyphMetrics B488A9FE04529795, ::UnityEngine::TextCore::GlyphRect AE2764B5E782A0EA, ::System::Single BE6B880A8A179B1B, ::System::Int32 BECC9B7F62B4485B, ::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::TextCore::GlyphMetrics, ::UnityEngine::TextCore::GlyphRect, ::System::Single, ::System::Int32, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITEGLYPH__CTOR_1_OFFSET))(this, A49D34EC4D431153, B488A9FE04529795, AE2764B5E782A0EA, BE6B880A8A179B1B, BECC9B7F62B4485B, E6FC202C970E78C9);
		}

		::System::Void _ctor_2(::System::UInt32 A49D34EC4D431153, ::UnityEngine::TextCore::GlyphMetrics B488A9FE04529795, ::UnityEngine::TextCore::GlyphRect AE2764B5E782A0EA, ::System::Single BE6B880A8A179B1B, ::System::Int32 BECC9B7F62B4485B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::TextCore::GlyphMetrics, ::UnityEngine::TextCore::GlyphRect, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITEGLYPH__CTOR_2_OFFSET))(this, A49D34EC4D431153, B488A9FE04529795, AE2764B5E782A0EA, BE6B880A8A179B1B, BECC9B7F62B4485B);
		}
	};
}
