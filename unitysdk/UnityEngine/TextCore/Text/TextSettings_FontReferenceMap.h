#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Font; }
namespace UnityEngine::TextCore::Text { class FontAsset; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTSETTINGS_FONTREFERENCEMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x15107590)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextSettings_FontReferenceMap_TypeDefinitionIndex = 57775;

	struct alignas(8) TextSettings_FontReferenceMap
	{
		::UnityEngine::Font* font; // 0x10
		::UnityEngine::TextCore::Text::FontAsset* fontAsset; // 0x18

		::System::Void _ctor(::UnityEngine::Font* BB30386B485BE7C3, ::UnityEngine::TextCore::Text::FontAsset* BBDB337DA3C81BD8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Font*, ::UnityEngine::TextCore::Text::FontAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTSETTINGS_FONTREFERENCEMAP__CTOR_OFFSET))(this, BB30386B485BE7C3, BBDB337DA3C81BD8);
		}
	};
}
