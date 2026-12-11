#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextElement.h"

namespace UnityEngine::TextCore { class Glyph; }
namespace UnityEngine::TextCore::Text { class FontAsset; }

#define UNITYENGINE_TEXTCORE_TEXT_CHARACTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x150F0930)
#define UNITYENGINE_TEXTCORE_TEXT_CHARACTER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x150F0970)
#define UNITYENGINE_TEXTCORE_TEXT_CHARACTER__CTOR_OFFSET UNITYSDK_OFFSET(0x150F0900)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int Character_TypeDefinitionIndex = 57742;

	class Character : public ::UnityEngine::TextCore::Text::TextElement
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_CHARACTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::UInt32 EC554326AC7E2835, ::System::UInt32 FDCD4CD0FCED79C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_CHARACTER__CTOR_1_OFFSET))(this, EC554326AC7E2835, FDCD4CD0FCED79C1);
		}

		::System::Void _ctor_2(::System::UInt32 EC554326AC7E2835, ::UnityEngine::TextCore::Text::FontAsset* BBDB337DA3C81BD8, ::UnityEngine::TextCore::Glyph* BD407B39FC1A9631)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::TextCore::Text::FontAsset*, ::UnityEngine::TextCore::Glyph*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_CHARACTER__CTOR_2_OFFSET))(this, EC554326AC7E2835, BBDB337DA3C81BD8, BD407B39FC1A9631);
		}
	};
}
