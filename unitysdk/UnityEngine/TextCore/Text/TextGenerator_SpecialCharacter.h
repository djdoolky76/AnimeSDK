#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::TextCore::Text { class Character; }
namespace UnityEngine::TextCore::Text { class FontAsset; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_SPECIALCHARACTER__CTOR_OFFSET UNITYSDK_OFFSET(0x15130BA0)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextGenerator_SpecialCharacter_TypeDefinitionIndex = 57792;

	struct alignas(8) TextGenerator_SpecialCharacter
	{
		::UnityEngine::TextCore::Text::Character* character; // 0x10
		::UnityEngine::TextCore::Text::FontAsset* fontAsset; // 0x18
		::UnityEngine::Material* material; // 0x20
		::System::Int32 materialIndex; // 0x28

		::System::Void _ctor(::UnityEngine::TextCore::Text::Character* E145F5940744E463, ::System::Int32 A316D83E6D69FE49)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::Character*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_SPECIALCHARACTER__CTOR_OFFSET))(this, E145F5940744E463, A316D83E6D69FE49);
		}
	};
}
